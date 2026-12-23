//
//  VideoSignposts.h
//  Moonlight
//
//  Copyright (c) 2026 Moonlight Stream. All rights reserved.
//

#pragma once

#import <Foundation/Foundation.h>
#import <os/log.h>
#import <os/signpost.h>

// Signposts for the video pipeline. To see them, record the app with the
// os_signpost instrument (for example the Logging template) in Instruments.
// Filter by the subsystem "com.moonlight-stream.Moonlight" and the category
// "Video". The signposts cost almost nothing when no tool records them.
//
// The "SubmitFrame" interval covers only the copy of the frame and its enqueue
// in the AVSampleBufferDisplayLayer. The layer decodes and shows the frame later,
// so the interval does not include the decode time or the display time.
static inline os_log_t VideoSignpostLog(void) {
    static os_log_t log;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        log = os_log_create("com.moonlight-stream.Moonlight", "Video");
    });
    return log;
}

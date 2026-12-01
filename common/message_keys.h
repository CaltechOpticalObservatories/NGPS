/**
 * @file    message_keys.h
 * @brief   contains keys for JSON messages
 * @author  David Hale <dhale@astro.caltech.edu>
 *
 */
#pragma once

#include <string>

namespace Daemon {
  inline const std::string ACAMD     = "acamd";
  inline const std::string CALIBD    = "calibd";
  inline const std::string CAMERAD   = "camerad";
  inline const std::string FLEXURED  = "flexured";
  inline const std::string FOCUSD    = "focusd";
  inline const std::string POWERD    = "powerd";
  inline const std::string SEQUENCER = "sequencerd";
  inline const std::string SLICECAMD = "slicecamd";
  inline const std::string SLITD     = "slitd";
  inline const std::string TCSD      = "tcsd";
  inline const std::string THERMALD  = "thermald";
}

namespace Severity {
  inline const std::string NOTICE  = "NOTICE";
  inline const std::string WARNING = "WARNING";
  inline const std::string ERROR   = "ERROR";
}

namespace Topic {
  inline const std::string SNAPSHOT   = "_snapshot";
  inline const std::string TARGETINFO = "targetinfo";
  inline const std::string BROADCAST  = "broadcast";
  inline const std::string TCSD       = "tcsd";
  inline const std::string SLITD      = "slitd";
  inline const std::string CAMERAD    = "camerad";
  inline const std::string ACAMD      = "acamd";
  inline const std::string ACAMD_TEMP = "acamd_temp";
  inline const std::string CALIBD     = "calibd";
  inline const std::string FLEXURED   = "flexured";
  inline const std::string FOCUSD     = "focusd";
  inline const std::string POWERD     = "powerd";
  inline const std::string THERMALD   = "thermald";
  inline const std::string SEQ_DAEMONSTATE = "seq_daemonstate";
  inline const std::string SEQ_SEQSTATE = "seq_seqstate";
  inline const std::string SEQ_THREADSTATE = "seq_threadstate";
  inline const std::string SEQ_WAITSTATE = "seq_waitstate";
  inline const std::string SLICECAMD  = "slicecamd";
}

namespace Key {

  inline const std::string SOURCE  = "source";
  inline const std::string PUBTIME = "pubtime";

  // Build provenance. Every publisher includes these so that a consumer can
  // tell which software was running when a message was produced.
  //
  inline const std::string GITHASH   = "githash";    ///< commit the publisher was built from
  inline const std::string BUILDTIME = "buildtime";  ///< when the publisher was built, YYYY-MM-DDThh:mm:ss UTC

  namespace Broadcast {
    inline const std::string SEVERITY = "severity";
    inline const std::string MESSAGE  = "message";
  }

  namespace Sequencer {
    inline const std::string SEQSTATE           = "seqstate";
    inline const std::string SHOULD_FINEACQUIRE = "should_fineacquire";
    inline const std::string SHOULD_FLEXCOMP    = "should_flexcomp";      ///< does the sequencer invoke flexure compensation?
  }

  namespace TargetInfo {
    inline const std::string OBS_ID    = "OBS_ID";
    inline const std::string NAME      = "NAME";
    inline const std::string SLITA     = "SLITA";
    inline const std::string BINSPECT  = "BINSPECT";
    inline const std::string BINSPAT   = "BINSPAT";
    inline const std::string POINTMODE = "POINTMODE";
    inline const std::string RA        = "RA";
    inline const std::string DECL      = "DECL";
  }

  namespace Camerad {
    inline const std::string READY         = "ready";
    inline const std::string SHUTTERTIME   = "shuttime_sec";
    inline const std::string EXPTIME       = "exptime";
    inline const std::string IMNUM         = "imnum";
    inline const std::string IMNAME        = "imname";
    inline const std::string FRAMECOUNT    = "framecount";
    inline const std::string FRAMETRANSFER = "frametransfer";
    inline const std::string INREADOUT     = "inreadout";
    inline const std::string EXPOSING      = "exposing";
    inline const std::string PAUSED        = "paused";
    inline const std::string SHUTTEROPEN   = "shutteropen";
  }

  namespace Acamd {
    inline const std::string TANDOR       = "tandor";
    inline const std::string FILTER       = "filter";
    inline const std::string COVER        = "cover";
    inline const std::string ACQUIRE_MODE = "acquire_mode";
    inline const std::string IS_ACQUIRED  = "is_acquired";
    inline const std::string NACQUIRED    = "nacquired";
    inline const std::string ATTEMPTS     = "attempts";
    inline const std::string SEEING       = "seeing";
    inline const std::string BACKGROUND   = "background";
    inline const std::string GOALSHIFT_PENDING = "goalshift_pending";  ///< a requested goal change awaits execution by the guide loop
    inline const std::string GOAL_RA      = "goal_ra";     ///< guide goal RA, ACAM frame (deg)
    inline const std::string GOAL_DEC     = "goal_dec";    ///< guide goal DEC, ACAM frame (deg)
    inline const std::string GOAL_ANGLE   = "goal_angle";  ///< guide goal position angle, ACAM frame (deg)
  }

  namespace Slicecamd {
    inline const std::string FINEACQUIRE_LOCKED  = "fineacquire_locked";
    inline const std::string FINEACQUIRE_RUNNING = "fineacquire_running";
    inline const std::string AUTOEXPOSE_RUNNING  = "autoexpose_running";
    inline const std::string TANDOR_L            = "tandor_L";
    inline const std::string TANDOR_R            = "tandor_R";
  }

  namespace Slitd {
    inline const std::string SLITPOSA = "slitposa";
    inline const std::string SLITPOSB = "slitposb";
    inline const std::string SLITW    = "slitw";
    inline const std::string SLITO    = "slito";
    inline const std::string ISOPEN   = "isopen";
    inline const std::string ISHOME   = "ishome";
  }

  namespace Tcsd {
    inline const std::string TELRA    = "TELRA";
    inline const std::string TELDEC   = "TELDEC";
    inline const std::string TELRA_H  = "TELRA_H";
    inline const std::string TELDEC_D = "TELDEC_D";
    inline const std::string ALT      = "ALT";
    inline const std::string AZ       = "AZ";
    inline const std::string AIRMASS  = "AIRMASS";
    inline const std::string CASANGLE = "CASANGLE";
    inline const std::string MOTION   = "MOTION";
    inline const std::string ISOPEN   = "ISOPEN";
    inline const std::string TCSNAME  = "TCSNAME";
    inline const std::string HA       = "HA";
    inline const std::string PA       = "PA";
    inline const std::string RAOFFSET = "RAOFFSET";
    inline const std::string DECLOFFS = "DECLOFFS";
    inline const std::string ZENANGLE = "ZENANGLE";
    inline const std::string DOMEAZ   = "DOMEAZ";
    inline const std::string DOMESHUT = "DOMESHUT";
    inline const std::string TELFOCUS = "TELFOCUS";
    inline const std::string LAMP_LO  = "LAMP_LO";
    inline const std::string LAMP_HI  = "LAMP_HI";
    inline const std::string LAMP_ARC = "LAMP_ARC";
    inline const std::string LAMP_ULTRA= "LAMP_ULTRA";
  }

  namespace Calibd {
    inline const std::string MODFEAR  = "MODFEAR";
    inline const std::string MODTHAR  = "MODTHAR";
    inline const std::string MODBLCON = "MODBLCON";
    inline const std::string MODBLBYP = "MODBLBYP";
    inline const std::string MODBLETA = "MODBLETA";
    inline const std::string MODRDCON = "MODRDCON";
    inline const std::string MODRDBYP = "MODRDBYP";
    inline const std::string MODRDETA = "MODRDETA";
    inline const std::string CALCOVER = "CALCOVER";
    inline const std::string CALDOOR  = "CALDOOR";
  }

  namespace Flexured {
    inline const std::string AxisX = "FLEX_X_";
    inline const std::string AxisY = "FLEX_Y_";
    inline const std::string AxisZ = "FLEX_Z_";

    inline const std::string FLEX_X_U = "FLEX_X_U";
    inline const std::string FLEX_Y_U = "FLEX_Y_U";
    inline const std::string FLEX_Z_U = "FLEX_Z_U";
    inline const std::string FLEX_X_G = "FLEX_X_G";
    inline const std::string FLEX_Y_G = "FLEX_Y_G";
    inline const std::string FLEX_Z_G = "FLEX_Z_G";
    inline const std::string FLEX_X_R = "FLEX_X_R";
    inline const std::string FLEX_Y_R = "FLEX_Y_R";
    inline const std::string FLEX_Z_R = "FLEX_Z_R";
    inline const std::string FLEX_X_I = "FLEX_X_I";
    inline const std::string FLEX_Y_I = "FLEX_Y_I";
    inline const std::string FLEX_Z_I = "FLEX_Z_I";
  }

  namespace Focusd {
    inline const std::string FOCUSI = "FOCUSI";
    inline const std::string FOCUSR = "FOCUSR";
    inline const std::string FOCUSG = "FOCUSG";
    inline const std::string FOCUSU = "FOCUSU";
  }

  namespace Powerd {
    inline const std::string LAMPTHAR = "LAMPTHAR";
    inline const std::string LAMPFEAR = "LAMPFEAR";
    inline const std::string LAMPBLUC = "LAMPBLUC";
    inline const std::string LAMPREDC = "LAMPREDC";
    inline const std::string LAMPXE   = "LAMPXE";
    inline const std::string LAMPINCA = "LAMPINCA";
  }

  namespace Thermald {
    inline const std::string TCCD_I  = "TCCD_I";
    inline const std::string TCCD_R  = "TCCD_R";
    inline const std::string TCCD_G  = "TCCD_G";
    inline const std::string TCCD_U  = "TCCD_U";
    inline const std::string TCOLL_I = "TCOLL_I";
    inline const std::string TCOLL_R = "TCOLL_R";
    inline const std::string TCOLL_G = "TCOLL_G";
    inline const std::string TFOCUS_I = "TFOCUS_I";
    inline const std::string TFOCUS_R = "TFOCUS_R";
    inline const std::string TFOCUS_G = "TFOCUS_G";
    inline const std::string TFOCUS_U = "TFOCUS_U";
  }

}

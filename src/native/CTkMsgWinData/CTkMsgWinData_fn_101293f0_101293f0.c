/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101293f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_101293f0_101293f0.h"

uint32_t CTkMsgWinData_fn_101293f0(struct CTkMsgWinData *self, uint32_t arg1)
{
uint32_t t1;

    if (arg1 > 0xau) goto L_10129456;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1012945cu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10129400u: goto L_10129400;
    case 0x10129405u: goto L_10129405;
    case 0x1012940eu: goto L_1012940e;
    case 0x10129417u: goto L_10129417;
    case 0x10129420u: goto L_10129420;
    case 0x10129429u: goto L_10129429;
    case 0x10129432u: goto L_10129432;
    case 0x1012943bu: goto L_1012943b;
    case 0x10129444u: goto L_10129444;
    case 0x1012944du: goto L_1012944d;
    default: XI_TRAP(0x101293f9u, "switch");
    }
    return 0;
L_10129400: ;
    return (arg1 & 0xffffff00u) | 0x64u;
L_10129405: ;
    return (arg1 & 0xffffff00u) | (self->field_0x64023);
L_1012940e: ;
    return (arg1 & 0xffffff00u) | (self->field_0x64024);
L_10129417: ;
    return (arg1 & 0xffffff00u) | (self->field_0x64025);
L_10129420: ;
    return (arg1 & 0xffffff00u) | (self->field_0x64028);
L_10129429: ;
    return (arg1 & 0xffffff00u) | (self->field_0x64029);
L_10129432: ;
    return (arg1 & 0xffffff00u) | (self->field_0x64027);
L_1012943b: ;
    return (arg1 & 0xffffff00u) | (self->field_0x64020);
L_10129444: ;
    return (arg1 & 0xffffff00u) | (self->field_0x64022);
L_1012944d: ;
    return (arg1 & 0xffffff00u) | (self->field_0x64021);
L_10129456: ;
    return arg1 & 0xffffff00u;
    return 0u;
}

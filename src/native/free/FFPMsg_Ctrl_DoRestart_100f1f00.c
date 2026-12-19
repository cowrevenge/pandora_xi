/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_DoRestart_100f1f00.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"
#include "FFPMsg_Ctrl_ScanMessage_100f25f0.h"
#include "FFPMsg_Ctrl_ScanReadMessage_BG_100f2690.h"
#include "FFPMsg_Ctrl_ScanSendMessage_BG_100f2720.h"
#include "gcFriendRefGet_100e6c40.h"
#include "gcFriendSttsFlgMsgClear_100e63c0.h"
#include "gcFrinedNumGet_100e6b10.h"
#include "sqPolconGetMessageServiceStat_10310dc2.h"

uint32_t FFPMsg_Ctrl_DoRestart(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100f1f20u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100f1f20;
    case 0x100f1f2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f1f2e;
    case 0x100f1f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f1f39;
    case 0x100f1f4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f4a;
    case 0x100f1f53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f53;
    case 0x100f1f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f55;
    case 0x100f1f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f58;
    case 0x100f1f5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f5f;
    case 0x100f1f70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f70;
    case 0x100f1f79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f79;
    case 0x100f1f7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f7b;
    case 0x100f1f7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f7e;
    case 0x100f1f86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_100f1f86;
    case 0x100f1f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f1f94;
    case 0x100f1fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f1fa1;
    case 0x100f1faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f1faa;
    case 0x100f1fb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1fb0;
    case 0x100f1fb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100f1fb9;
    case 0x100f1fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100f1fdf;
    case 0x100f1fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100f1fe6;
    case 0x100f1feau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100f1fea;
    case 0x100f1fefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100f1fef;
    case 0x100f200fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_100f200f;
    default: break;
    }
E_100f1f00:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = xi_ld8(self + (7));
    xi_st32(self + (0), (uint32_t)(0u));
    t2 = xi_ld16(self + (4));
    xi_st8(self + (7), (uint8_t)((uint8_t)((uint8_t)t1 + 1u)));
    if ((uint16_t)t2 != 0u)
    {
        eax = in_eax;
        ebx = in_ebx;
        ebp = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) | t1) & 0xffffff00u) | (uint8_t)((uint8_t)t1 + 1u));
E_100f1f20:
        *out_eax = in_eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
        t3 = ((uint32_t (*)(void))(uintptr_t)0x10310dc2u)();
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 != 1u)
        {
            eax = t3;
            ebx = in_ebx;
            ebp = in_ebp;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
E_100f1f2e:
            xi_st16(self + (4), (uint16_t)((uint16_t)eax));
            if (xi_ld32(self + (32)) == 0u)
            {
                eax = xi_ld32(self + (32));
E_100f1f39:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1060u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
                t6 = Allocator_Generic(0x1060u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
                t7 = (*out_ecx);
                t8 = (*out_edx);
                if (t6 == 0u)
                {
                    ecx = t7;
                    edx = t8;
E_100f1f53:
                    eax = 0u;
                }
                else
                {
                    eax = t6;
                    edx = t8;
E_100f1f4a:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
                    t9 = (FFMsg_MsgOperation_ctor(XI_CAST(uint32_t *, eax)), 0u);
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    eax = t9;
                    ecx = t10;
                    edx = t11;
                }
E_100f1f55:
                xi_st32(self + (32), (uint32_t)(eax));
            }
E_100f1f58:
            if (xi_ld32(self + (36)) != 0u)
            {
                eax = xi_ld32(self + (36));
            }
            else
            {
                eax = xi_ld32(self + (36));
E_100f1f5f:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1060u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
                t12 = Allocator_Generic(0x1060u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                if (t12 == 0u)
                {
                    ecx = t13;
                    edx = t14;
E_100f1f79:
                    eax = 0u;
                }
                else
                {
                    eax = t12;
                    edx = t14;
E_100f1f70:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
                    t15 = (FFMsg_MsgOperation_ctor(XI_CAST(uint32_t *, eax)), 0u);
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                }
E_100f1f7b:
                xi_st32(self + (36), (uint32_t)(eax));
            }
E_100f1f7e:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
            if (xi_ld8(self + (6)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
                loc_14 = in_ebp;
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
E_100f1f86:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
                t18 = (gcFrinedNumGet((uint32_t *)(uintptr_t)(out_eax)), 0u);
                t19 = (*out_ecx);
                t20 = (*out_edx);
                if ((int16_t)t18 <= 0)
                {
                    eax = t18;
                    edx = t20;
                    loc_14 = in_ebp;
                    goto L_100f1fb0;
                }
                eax = t18;
                ecx = t19;
                edx = t20;
                ebp = t18;
                edi = 0u;
L_100f1f94: ;
E_100f1f94:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t21 = gcFriendRefGet(edi);
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if (t21 == 0u)
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                }
                else
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
E_100f1fa1:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                    t24 = (gcFriendSttsFlgMsgClear(XI_CAST(uint32_t *, eax)), 0u);
                    t25 = (*out_ecx);
                    t26 = (*out_edx);
                    eax = t24;
                    ecx = t25;
                    edx = t26;
                }
E_100f1faa:
                if ((int16_t)(edi + 1u) < (int16_t)ebp)
                {
                    edi = edi + 1u;
                    goto L_100f1f94;
                }
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
L_100f1fb0: ;
E_100f1fb0:
            if ((uint8_t)arg1 == 0u)
            {
                eax = (eax & 0xffffff00u) | (uint8_t)arg1;
                ebx = in_ebx;
                ebp = loc_14;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
            else
            {
                ebp = loc_14;
E_100f1fb9:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x100f2020u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                *out_edx = edx;
                t27 = xi_ld8(self + (6));
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t28 = (uint32_t)(uintptr_t)(FFPMsg_Ctrl_ScanMessage((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0xffffffffu, 0x100f2020u, (uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)));
                t29 = (*out_edx);
                if (t28 != 0u)
                {
                    eax = t28;
                    edx = t29;
                    ebx = (in_ebx & 0xffffff00u) | t27;
                }
                else
                {
                    eax = t28;
                    edx = t29;
                    ebx = (in_ebx & 0xffffff00u) | t27;
E_100f1fdf:
                    if (xi_ld8(self + (6)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
E_100f1fe6:
                        xi_st16(self + (10), (uint16_t)(0u));
                    }
                }
E_100f1fea:
                if ((uint8_t)ebx != 0u)
                {
                    ebx = xi_ld32(pnx_sp0 + (-20));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
                else
                {
                    ebx = xi_ld32(pnx_sp0 + (-20));
E_100f1fef:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t30 = (uint32_t)(uintptr_t)(FFPMsg_Ctrl_ScanReadMessage_BG((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0xffffffffu, 0u, (uint32_t)(uintptr_t)(self), edx, 0u, (uint32_t *)(uintptr_t)(out_eax)));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t31 = (uint32_t)(uintptr_t)(FFPMsg_Ctrl_ScanSendMessage_BG((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0xffffffffu, 0u, (uint32_t)(uintptr_t)(self), edx, 0u));
                    eax = t31;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
            }
        }
    }
E_100f200f:
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = ebp;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_BuildItems_101bb4b0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "MenuPanels_IsBitSetForId_1022aff0.h"
#include "TargetMenu_GetCount_101549e0.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#include "TargetMenu_GetWordAt_101549f0.h"

void FsWordCompletion_BuildItems(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101bb4efu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb4ef;
    case 0x101bb4f3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb4f3;
    case 0x101bb4fdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb4fd;
    case 0x101bb50au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb50a;
    case 0x101bb51au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb51a;
    case 0x101bb520u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb520;
    case 0x101bb527u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb527;
    case 0x101bb530u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb530;
    case 0x101bb535u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb535;
    case 0x101bb53bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb53b;
    case 0x101bb53fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb53f;
    case 0x101bb575u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb575;
    case 0x101bb582u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb582;
    case 0x101bb58cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb58c;
    case 0x101bb594u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101bb594;
    default: break;
    }
E_101bb4b0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-32)));
    t1 = (uint32_t)(uintptr_t)((CTkSocial_fn_10153ff0(in_eax, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (TargetMenu_GetCount(XI_CAST(uint32_t *, t1), &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((int32_t)t3 > 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_c = t1;
        loc_4 = t3;
E_101bb4ef:
        esi = 0u;
        edi = 0u;
        loc_10 = 0u;
L_101bb4f3: ;
E_101bb4f3:
        if ((int32_t)esi >= (int32_t)arg2) goto L_101bb582;
E_101bb4fd:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t6 = (MenuPanels_IsBitSetForId(edi, eax, ecx, edx, &pnx_callee_eax), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        if ((uint8_t)t6 == 0u)
        {
            ecx = t7;
            edx = t8;
            goto L_101bb575;
        }
        eax = t6;
        edx = t8;
E_101bb50a:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t9 = (TargetMenu_GetWordAt(loc_c, edi, eax, &pnx_callee_eax), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        if ((uint16_t)t9 < 0x181u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
            goto L_101bb520;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
E_101bb51a:
        if ((uint16_t)eax <= 0x183u) goto L_101bb582;
L_101bb520: ;
E_101bb520:
        if ((uint16_t)eax != 0u)
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)arg3;
E_101bb530:
            if ((uint8_t)(eax >> 8u) != 0u) goto L_101bb58c;
E_101bb535:
            ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 2u);
            edx = (edx & 0xffffff00u) | (uint8_t)(edx | 0xffu);
L_101bb53b: ;
E_101bb53b: ;
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)arg3;
E_101bb527:
            eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
            ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
            edx = (edx & 0xffffff00u) | (uint8_t)(edx | 0xffu);
        }
L_101bb53f: ;
E_101bb53f:
        t12 = (((((ecx & 0xff00ffffu) | edx << 0x10u) & 0xffffffu) | eax << 0x18u) & 0xffff00ffu) | (uint32_t)xi_ld8(self + (4)) << 8u;
        t13 = xi_ld8(self + (4));
        xi_st32(XI_PTR(unsigned char *, arg1 + esi), (uint32_t)(t12));
        *out_eax = eax;
        *out_edx = t12;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t14 = TargetMenu_GetEntryOrEmpty(XI_CAST(unsigned char *, loc_c), edi, (uint32_t)0, eax, loc_c, edx, edx, edi);
        t15 = in_ecx;
        t16 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1 + esi + 4u), (uint32_t)(t14));
        esi = esi + 8u;
        loc_10 = (((((ecx & 0xff00ffffu) | edx << 0x10u) & 0xffffffu) | eax << 0x18u) & 0xffff00ffu) | t13 << 8u;
        ecx = t15;
        edx = t16;
L_101bb575: ;
E_101bb575:
        if ((int32_t)(edi + 1u) < (int32_t)loc_4)
        {
            eax = loc_4;
            edi = edi + 1u;
            goto L_101bb4f3;
        }
    }
L_101bb582: ;
E_101bb582:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101bb58c: ;
E_101bb58c:
    if ((uint8_t)eax != 0u)
    {
        edx = (uint8_t)(eax >> 8u);
        goto L_101bb53b;
    }
    edx = (uint8_t)(eax >> 8u);
E_101bb594:
    eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 3u);
    goto L_101bb53f;
}

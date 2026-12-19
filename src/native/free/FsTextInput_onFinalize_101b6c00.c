/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b6c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_onFinalize_101b6c00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsKeyboard_keyboardTrgClear_10124050.h"
#include "FsPhraseConstructor_categoryToResolve_101abe80.h"
#include "FsPhraseConstructor_clearCompletionBuffer_101acf90.h"
#include "FsPhraseConstructor_isResolving_101abe40.h"
#include "FsPhraseConstructor_resetResolving_101abe50.h"
#include "FsTextInput_getCurrentCompletedWord_101b6ec0.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "FsTextInput_updateWordCompletion_101b6ee0.h"

uint32_t FsTextInput_onFinalize(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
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
    case 0x101b6c2fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101b6c2f;
    case 0x101b6c48u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_101b6c48;
    case 0x101b6c63u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_101b6c63;
    case 0x101b6c6fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101b6c6f;
    case 0x101b6c7au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101b6c7a;
    case 0x101b6cc2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; goto E_101b6cc2;
    case 0x101b6ce0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_101b6ce0;
    case 0x101b6ce6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101b6ce6;
    case 0x101b6ceeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101b6cee;
    case 0x101b6cf6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101b6cf6;
    case 0x101b6d00u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101b6d00;
    case 0x101b6d0au: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101b6d0a;
    case 0x101b6d1bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101b6d1b;
    case 0x101b6d34u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_101b6d34;
    case 0x101b6d40u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101b6d40;
    default: break;
    }
E_101b6c00:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t1 = (FsKeyboard_keyboardTrgClear(XI_CAST(unsigned char *, 0x104e1c40u), eax, 0x104e1c40u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    xi_st32(self + (60464), (uint32_t)(0u));
    xi_st8(self + (61725), (uint8_t)(1u));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, &pnx_callee_eax), 0u));
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_101b6ce6;
    }
    eax = t3;
    edx = t5;
E_101b6c2f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (uint32_t)(uintptr_t)((FsTextInput_getCurrentCompletedWord((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    t8 = pnx_gcall(0x101acc30u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));
    t9 = machine_edx;
    if ((int32_t)t8 >= 0)
    {
        eax = t8;
        edx = t9;
        goto L_101b6c6f;
    }
    edx = t9;
E_101b6c48:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t10 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t11 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (96))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t12 = machine_edx;
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)((FsPhraseConstructor_resetResolving((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), edx), 0u));
    t14 = machine_edx;
    t15 = (uint32_t)(uintptr_t)((FsPhraseConstructor_clearCompletionBuffer((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    eax = t15;
    edx = xi_ld32(self + (0));
L_101b6c63: ;
E_101b6c63:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t34 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 0xffffffffu;
L_101b6c6f: ;
E_101b6c6f:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = (uint32_t)(uintptr_t)((FsPhraseConstructor_isResolving((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), eax, &pnx_callee_eax), 0u));
    t17 = machine_edx;
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        goto L_101b6ce0;
    }
    edx = t17;
E_101b6c7a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t18 = (uint32_t)(uintptr_t)((FsPhraseConstructor_categoryToResolve((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))), 0u));
    t19 = in_ecx;
    t20 = machine_edx;
    t21 = xi_ld8(XI_PTR(unsigned char *, t18) + (0));
    xi_st8(self + (60460), (uint8_t)((uint8_t)t21));
    t22 = xi_ld8(XI_PTR(unsigned char *, t18) + (1));
    xi_st8(self + (60461), (uint8_t)((uint8_t)t22));
    xi_st8(XI_PTRP(unsigned char *, self) + (60462), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t18) + (2))));
    t23 = xi_ld8(XI_PTR(unsigned char *, t18) + (3));
    xi_st8(self + (60463), (uint8_t)((uint8_t)t23));
    *out_eax = xi_ld32(self + (0));
    *out_edx = ((t20 | t22) & 0xffffff00u) | t23;
    t24 = xi_ld32(self + (0));
    t25 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (92))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t26 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103d3c84u));
    *out_edx = t26;
    t27 = (uint32_t)(uintptr_t)(FsTextInput_updateWordCompletion(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x103d3c84u, 0u, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t28 = machine_edx;
    if ((int32_t)t27 < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101b6d40;
    }
    eax = t27;
    edx = t28;
E_101b6cc2:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10377cbcu));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10377cbcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 1u;
L_101b6ce0: ;
E_101b6ce0:
    edx = xi_ld32(self + (0));
L_101b6d34: ;
E_101b6d34:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (96))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
    t33 = machine_edx;
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_101b6d40: ;
E_101b6d40:
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    return 1u;
L_101b6ce6: ;
E_101b6ce6:
    if (arg1 == 0u)
    {
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101b6d40;
    }
E_101b6cee:
    if ((int32_t)arg2 <= 0)
    {
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101b6d40;
    }
E_101b6cf6:
    if (xi_ld8(self + (61676)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (61676));
        goto L_101b6d1b;
    }
E_101b6d00:
    if (xi_ld32(self + (61708)) == 0u)
    {
        eax = xi_ld32(self + (61708));
        goto L_101b6d1b;
    }
    eax = xi_ld32(self + (61708));
E_101b6d0a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    t29 = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t29));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t30 = (uint32_t)(uintptr_t)(FsTextInput_isAcceptedChar((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t29, arg2, eax, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t31 = machine_edx;
    if ((uint8_t)t30 == 0u)
    {
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101b6d40;
    }
    eax = t30;
    edx = t31;
L_101b6d1b: ;
E_101b6d1b:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t32 = pnx_gcall(0x101abc50u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    if ((uint8_t)t32 == 0u)
    {
        eax = t32;
        edx = xi_ld32(self + (0));
        goto L_101b6c63;
    }
    eax = t32;
    edx = xi_ld32(self + (0));
    goto L_101b6d34;
    return eax;
}

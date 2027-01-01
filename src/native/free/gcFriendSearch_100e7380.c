/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendSearch_100e7380.h"
#include "free_strnicmp_wrapper_100e7580_100e7580.h"
#include "gcFriendActiveCharContentsCheckFfxi_100e7870.h"
#include "gcFriendActiveCheck_100e7810.h"
#include "gcFriendFfxiCharPublicCheck_100e79a0.h"
#include "gcFriendFfxiCharValidCheck_100e7900.h"
#include "gcFriendRealCheck_100e76a0.h"
#include "gcFriendSearch_inner_step_100e75b0.h"
#include "gcFriendSearch_inner_step_a_100e7240.h"
#include "gcFriendSearch_inner_step_b_100e71d0.h"
#include "gcFriendSearch_inner_step_c_100e71b0.h"
#include "gcFriendSearch_inner_step_d_100e7140.h"
#include "gcFriendValidCheck_100e75f0.h"

uint32_t gcFriendSearch(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x3c8u), (uint16_t)(0u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = in_ebx;
    ebp = 0u;
    esi = (XI_GLOBAL(uint32_t, 0x104df770u));
    edi = 0u;
    loc_4 = 0u;
L_100e739f: ;
    t1 = edi + esi + 0xa90u;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = gcFriendValidCheck(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_100e7534;
    }
    ecx = t3;
    edx = t4;
    edi = t1;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (gcFriendRealCheck(XI_CAST(uint32_t *, edi), &pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_100e7534;
    }
    ecx = t6;
    edx = t7;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t8 = (gcFriendActiveCheck(XI_CAST(uint32_t *, edi), &pnx_callee_eax), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_100e7534;
    }
    ecx = t9;
    edx = t10;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = (gcFriendActiveCharContentsCheckFfxi(edi, &pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_100e7534;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = eax; t14 = (gcFriendFfxiCharValidCheck(edi, &pnx_callee_eax), pnx_callee_eax); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        ecx = t15;
        edx = t16;
        goto L_100e7534;
    }
    ecx = t15;
    edx = t16;
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1c4u)) & 0x3eu) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1c4u));
        goto L_100e74fc;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1c4u));
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = gcFriendFfxiCharPublicCheck(edi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        ecx = t18;
        edx = t19;
        goto L_100e7534;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1c4u)) & 2u) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1c4u));
        esi = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e7449;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1c4u));
    esi = (XI_GLOBAL(uint32_t, 0x104df770u));
    *out_ecx = esi + 0x1c8u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t20 = (gcFriendSearch_inner_step_b(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, esi + 0x1c8u), &pnx_callee_eax), pnx_callee_eax); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0u)
    {
        ecx = t21;
        edx = t22;
        goto L_100e753a;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
L_100e7449: ;
    if ((ebx & 4u) == 0u) goto L_100e7466;
    *out_ecx = ecx;
    *out_edx = esi + 0x1c8u;
    { pnx_callee_eax = (*out_eax); t23 = (gcFriendSearch_inner_step_a(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, esi + 0x1c8u), &pnx_callee_eax), pnx_callee_eax); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0u)
    {
        ecx = t24;
        edx = t25;
        goto L_100e753a;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
L_100e7466: ;
    if ((ebx & 8u) == 0u) goto L_100e7490;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t26 = (gcFriendSearch_inner_step(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, esi + 0x1c8u), XI_CAST(uint32_t *, esi + 0x2c8u), &pnx_callee_eax), pnx_callee_eax); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0u)
    {
        ecx = t27;
        edx = t28;
        goto L_100e7534;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
    esi = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100e7490: ;
    if ((xi_ld8(XI_PTR(unsigned char *, esi + 0x1c4u)) & 0x10u) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 0x1c4u));
        goto L_100e74b3;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 0x1c4u));
    *out_ecx = esi + 0x1c8u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t29 = (gcFriendSearch_inner_step_c(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, esi + 0x1c8u), &pnx_callee_eax), pnx_callee_eax); }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (t29 != 0u)
    {
        ecx = t30;
        edx = t31;
        goto L_100e753a;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
L_100e74b3: ;
    if ((ebx & 0x20u) == 0u) goto L_100e74cc;
    *out_ecx = ecx;
    *out_edx = esi + 0x1c8u;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; t32 = (gcFriendSearch_inner_step_d(edi, esi + 0x1c8u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (t32 != 0u)
    {
        ecx = t33;
        edx = t34;
        goto L_100e753a;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
L_100e74cc: ;
    if (!(ebx & 1u)) goto L_100e74eb;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); t35 = free_strnicmp_wrapper_100e7580(edi, esi + 0x1c8u, 0u, (*out_eax), (pnx_sp0_src - 0x20u), out_ecx); }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0u)
    {
        ecx = t36;
        edx = t37;
        goto L_100e7534;
    }
    ecx = t36;
    edx = t37;
    esi = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100e74eb: ;
    xi_st16(XI_PTR(unsigned char *, esi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x3c8u)) * 2u + 0x832u), (uint16_t)((uint16_t)ebp));
L_100e7528: ;
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x3c8u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x3c8u)) + 1u)));
L_100e7534: ;
    esi = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100e753a: ;
    if ((int16_t)(ebp + 1u) < 300)
    {
        ebp = ebp + 1u;
        edi = loc_4 + 0x100u;
        loc_4 = loc_4 + 0x100u;
        goto L_100e739f;
    }
    loc_4 = loc_4 + 0x100u;
    xi_st16(XI_PTR(unsigned char *, esi + 0x830u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi + 0x3c8u))));
    *out_ebx = in_ebx;
    return ((XI_GLOBAL(uint32_t, 0x104df770u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x3c8u));
L_100e74fc: ;
    if (!(ecx & 1u)) goto L_100e7519;
    *out_ebx = ebx;
    *out_eax = eax + 0x1c8u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp)); t38 = free_strnicmp_wrapper_100e7580(edi, eax + 0x1c8u, 0u, (*out_eax), (pnx_sp0_src - 0x20u), out_ecx); }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 != 0u)
    {
        ecx = t39;
        edx = t40;
        goto L_100e7534;
    }
    edx = t40;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100e7519: ;
    t41 = xi_ld16(XI_PTR(unsigned char *, eax + 0x3c8u));
    xi_st16(XI_PTR(unsigned char *, eax + (uint32_t)(int16_t)t41 * 2u + 0x832u), (uint16_t)((uint16_t)ebp));
    ecx = (uint32_t)(int16_t)t41;
    goto L_100e7528;
    return 0u;
}

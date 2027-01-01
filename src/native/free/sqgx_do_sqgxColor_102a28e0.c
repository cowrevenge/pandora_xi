/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a28e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgx_do_sqgxColor_102a28e0.h"
#include "sqgxTextureDrawZ_10282100.h"
#include "SqgxContext_SetPerspective_10283c30.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxColor_10283350.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixCamera_10283d80.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxTextureClear_10282050.h"
#include "sqgxTextureDraw_102821b0.h"

uint32_t sqgx_do_sqgxColor(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_3c;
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
    switch (pnx_entry)
    {
    case 0x102a296bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102a296b;
    case 0x102a2977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102a2977;
    case 0x102a298au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a298a;
    case 0x102a2997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a2997;
    case 0x102a29a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a29a0;
    case 0x102a29b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102a29b0;
    case 0x102a29e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102a29e1;
    case 0x102a29eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a29ea;
    case 0x102a29fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102a29fc;
    case 0x102a2a03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102a2a03;
    case 0x102a2a0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102a2a0f;
    case 0x102a2a1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102a2a1b;
    case 0x102a2a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a2a25;
    case 0x102a2a39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a2a39;
    default: break;
    }

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f810000u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x89cu));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x8a0u));
    t3 = arg_0x8;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x40u));
    t5 = arg_0x4;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg_0x8 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x40u))));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x24u)) + xi_ld32(XI_PTR(unsigned char *, arg_0x8 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x40u)))) * 0xcu));
    arg_0x4 = t1;
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = t2;
    t8 = sqgxColor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    ebx = t3 * 0x30u + t4;
    ebp = t5;
    esi = t6 * 0xcu;
    edi = t7;
    E_102a296b: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx)); t10 = sqgxTextureClear(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 1u, eax, (*out_edx), (*out_esi), (pnx_sp0_src - 0x44u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
    E_102a2977: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x447a0000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3dcccccdu));
    t12 = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t12));
    *out_edx = t12;
    SqgxContext_SetPerspective((pnx_sp0_src - 0x50u), xi_as_f32(t12), xi_as_f32(0x3dcccccdu), xi_as_f32(0x447a0000u), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t13 = (*out_edx);
    edx = t13;
    E_102a298a: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u)) + 4u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t14));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
    *out_ecx = t14;
    *out_edx = edx;
    t15 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
    t16 = (sqgxMatrixCamera(t14, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    E_102a2997: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    *out_ecx = ecx;
    (sqgxContext_SelectShaderMode(0u, (pnx_sp0_src - 0x5cu), 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t19 = (*out_ecx);
    ecx = t19;
    E_102a29a0: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
    arg_0x8 = 0u;
    if ((int32_t)t20 <= 0)
    {
        eax = t20;
        goto L_102a2a0f;
    }
    edx = 0u;
L_102a29b0: ;
    E_102a29b0: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 8u))));
    if (xi_ld8(XI_PTR(unsigned char *, (t21 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)((int32_t)t21 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u)) + 0x28u)) + 0x1du)) == 0u)
    {
        ecx = (xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (t21 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)((int32_t)t21 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u)) + 0x28u)) + 0x1du));
    }
    else
    {
        eax = (t21 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)((int32_t)t21 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u)) + 0x28u));
        esi = (uint32_t)((int32_t)t21 >> 0x10u) * 0x2cu;
        edi = (t21 & 0x7fffu) * 0x90u;
    E_102a29e1: ;
        t22 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t22));
        sqgxMatrixShape(t22, (*out_eax), out_ecx, out_edx);
    E_102a29ea: ;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
        t23 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u)) + 0x28u))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t23));
        *out_ecx = t23;
        (sqDrawableDraw(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t24 = (*out_ecx);
        ecx = t24;
    E_102a29fc: ;
        edx = arg_0x8;
    }
    E_102a2a03: ;
    t25 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
    arg_0x8 = edx + 1u;
    if ((int32_t)(edx + 1u) < (int32_t)t25)
    {
        edx = edx + 1u;
        goto L_102a29b0;
    }
    eax = t25;
L_102a2a0f: ;
    E_102a2a0f: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    t26 = arg_0x4;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t26));
    *out_ecx = ecx;
    *out_edx = t26;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); sqgxTextureDraw(0u, t26, 1u, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x40u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    E_102a2a1b: ;
    t29 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t29));
    *out_eax = t29;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c)); xi_st32(pnx_sp0 + (-56), (uint32_t)(1u)); t30 = sqgxTextureDrawZ(0u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), t29, out_ecx, out_edx, &pnx_callee_esi); }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    E_102a2a25: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    t32 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x778u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t32));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); t33 = sqgxTextureClear(XI_CAST(unsigned char *, (*out_ecx)), t32, 1u, eax, (*out_edx), (*out_esi), (pnx_sp0_src - 0x4cu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); }
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    E_102a2a39: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = edx;
    return eax;
}

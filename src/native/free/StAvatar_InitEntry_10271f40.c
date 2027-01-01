/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_InitEntry_10271f40.h"
#include "StAvatar_SetEntryPosition_102725c0.h"
#include "ModelMinMax_ComputeMinMax_1026fbd0.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "StAvatar_SetEntryColor_10272810.h"
#include "sqxfXformTD_Init_1026df20.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_InitEntry(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099bb70u)) <= 0)
    {
        t20 = 0x103b1b70u + arg1 * 0x10u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_eax = t20;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        StAvatar_SetEntryColor(arg1, t20, pnx_callee_st, &pnx_callee_top, 0x27fu); t21 = 0u;
        t22 = (*out_ecx);
        t23 = (*out_edx);
        t24 = 0x1099bcb4u + arg1 * 0x7cu;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t24));
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); (sqxfXformTD_Init(XI_CAST(unsigned char *, (*out_ecx)), t24, (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t25 = xi_ld32(XI_PTR(unsigned char *, 0x103b1bc0u + arg1 * 0x10u));
        t26 = xi_ld32(XI_PTR(unsigned char *, 0x103b1bc8u + arg1 * 0x10u));
        t27 = xi_ld32(XI_PTR(unsigned char *, 0x103b1bc4u + arg1 * 0x10u));
        xi_st32(XI_PTR(unsigned char *, t24 + 0x68u), (uint32_t)(t25));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t24));
        t28 = xi_ld32(XI_PTR(unsigned char *, 0x103b1bccu + arg1 * 0x10u));
        xi_st32(XI_PTR(unsigned char *, t24 + 0x6cu), (uint32_t)(t27));
        xi_st32(XI_PTR(unsigned char *, t24 + 0x70u), (uint32_t)(t26));
        xi_st32(XI_PTR(unsigned char *, t24 + 0x74u), (uint32_t)(t28));
        xi_st32(XI_PTR(unsigned char *, t24 + 0x78u), (uint32_t)(0x41a00000u));
        *out_eax = t26;
        *out_ecx = t28;
        *out_edx = t27;
        sqxfXformTD_Update(t24, (*out_esi), (pnx_sp0_src - 0x3cu), pnx_callee_st, &pnx_callee_top, 0x27fu); t29 = 0u;
        t30 = (*out_ecx);
        t31 = (*out_edx);
        t32 = 0x1099bf20u + arg1 * 0x7cu;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t32));
        { xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); (sqxfXformTD_Init(XI_CAST(unsigned char *, (*out_ecx)), t32, (*out_edx), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t33 = xi_ld32(XI_PTR(unsigned char *, 0x103b1bc0u + arg1 * 0x10u));
        t34 = xi_ld32(XI_PTR(unsigned char *, 0x103b1bc4u + arg1 * 0x10u));
        t35 = xi_ld32(XI_PTR(unsigned char *, 0x103b1bc8u + arg1 * 0x10u));
        xi_st32(XI_PTR(unsigned char *, t32 + 0x68u), (uint32_t)(t33));
        t36 = xi_ld32(XI_PTR(unsigned char *, 0x103b1bccu + arg1 * 0x10u));
        xi_st32(XI_PTR(unsigned char *, t32 + 0x6cu), (uint32_t)(t34));
        xi_st32(XI_PTR(unsigned char *, t32 + 0x70u), (uint32_t)(t35));
        xi_st32(XI_PTR(unsigned char *, t32 + 0x74u), (uint32_t)(t36));
        t37 = (XI_GLOBAL(uint32_t, 0x1099c510u));
        xi_st32(XI_PTR(unsigned char *, t32 + 0x78u), (uint32_t)(t37));
        eax = t37;
        ecx = t35;
        edx = t36;
        edi = t32;
    }
    else
    {
        t1 = 0x1099c1a0u + arg1 * 0x38u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_eax = arg1 * 8u - arg1;
        *out_ecx = t1;
        *out_edx = in_edx;
        StAvatar_SetEntryColor(arg1, t1, pnx_callee_st, &pnx_callee_top, 0x27fu); t2 = 0u;
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = 0x1099bcb4u + arg1 * 0x7cu;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); (sqxfXformTD_Init(XI_CAST(unsigned char *, (*out_ecx)), t5, (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, 0x1099c30cu + arg1 * 0x7cu));
        xi_st32(XI_PTR(unsigned char *, t5 + 0x68u), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, 0x1099c310u + arg1 * 0x7cu));
        xi_st32(XI_PTR(unsigned char *, t5 + 0x6cu), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, 0x1099c314u + arg1 * 0x7cu));
        xi_st32(XI_PTR(unsigned char *, t5 + 0x70u), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, 0x1099c318u + arg1 * 0x7cu));
        xi_st32(XI_PTR(unsigned char *, t5 + 0x74u), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, 0x1099c31cu + arg1 * 0x7cu));
        xi_st32(XI_PTR(unsigned char *, t5 + 0x78u), (uint32_t)(t10));
        *out_eax = t10;
        *out_ecx = t8;
        *out_edx = t9;
        sqxfXformTD_Update(t5, (*out_esi), (pnx_sp0_src - 0x3cu), pnx_callee_st, &pnx_callee_top, 0x27fu); t11 = 0u;
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = 0x1099bf20u + arg1 * 0x7cu;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t14));
        { xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); (sqxfXformTD_Init(XI_CAST(unsigned char *, (*out_ecx)), t14, (*out_edx), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t15 = xi_ld32(XI_PTR(unsigned char *, 0x1099c30cu + arg1 * 0x7cu));
        xi_st32(XI_PTR(unsigned char *, t14 + 0x68u), (uint32_t)(t15));
        t16 = xi_ld32(XI_PTR(unsigned char *, 0x1099c310u + arg1 * 0x7cu));
        xi_st32(XI_PTR(unsigned char *, t14 + 0x6cu), (uint32_t)(t16));
        t17 = xi_ld32(XI_PTR(unsigned char *, 0x1099c314u + arg1 * 0x7cu));
        xi_st32(XI_PTR(unsigned char *, t14 + 0x70u), (uint32_t)(t17));
        t18 = xi_ld32(XI_PTR(unsigned char *, 0x1099c318u + arg1 * 0x7cu));
        xi_st32(XI_PTR(unsigned char *, t14 + 0x74u), (uint32_t)(t18));
        t19 = (XI_GLOBAL(uint32_t, 0x1099c510u));
        xi_st32(XI_PTR(unsigned char *, t14 + 0x78u), (uint32_t)(t19));
        eax = t17;
        ecx = t18;
        edx = t19;
        edi = t14;
    }
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    sqxfXformTD_Update(edi, (*out_esi), (pnx_sp0_src - 0x44u), pnx_callee_st, &pnx_callee_top, 0x27fu); t38 = 0u;
    t39 = (*out_ecx);
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi + 0x1cu));
    *out_edx = t40;
    { pnx_callee_eax = (*out_eax); t41 = (SqMatrix4_ScaleAxes(edi + 0x1cu, xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t42 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    t43 = ModelMinMax_ComputeMinMax(XI_CAST(unsigned char *, (*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x40u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t44 = (*out_ecx);
    if (t43 == 0u)
    {
        eax = t43;
        ecx = t44;
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); (StAvatar_SetEntryPosition(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return;
}

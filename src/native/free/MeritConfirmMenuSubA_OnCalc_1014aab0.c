/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014aab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnCalc_1014aab0.h"
#include "CTkMenuMng_fn_10161500_10161500.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "MeritConfirmMenuSubA_OnCalc_shared_step_10161270.h"
#include "MeritConfirmMenuSubA_do_GetCurPos_1014b530.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"

void MeritConfirmMenuSubA_OnCalc(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (88)) == 0u)
    {
        eax = xi_ld32(self + (88));
        goto L_1014aac8;
    }
    eax = xi_ld32(self + (88));
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1014aad5;
    }
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    eax = t1;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((MeritConfirmMenuSubA_do_GetCurPos((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    if (arg_0x4 == 0u)
    {
        eax = (t2 & 0xffffff00u) | arg_0x4;
        edx = t3;
        goto L_1014aa9d;
    }
    edx = t3;
    esi = t2;
    t4 = (XI_GLOBAL(uint32_t, 0x106636a0u));
    xi_st16(XI_PTR(unsigned char *, t4) + (42), (uint16_t)(0xcu));
    if ((int32_t)esi < 0)
    {
        eax = t4;
        goto L_1014aa92;
    }
    eax = t4;
    if ((int32_t)esi >= 256) goto L_1014aa92;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = CTkMenuMng_fn_10161500(XI_CAST(struct CTkMenuMng *, (XI_GLOBAL(uint32_t, 0x10621900u))), esi, 0u, 0u, esi, esi, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    (CTkPersonaMainSubB_OnCalc_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), t5, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    t8 = (XI_GLOBAL(uint32_t, 0x106636a0u));
    xi_st32(XI_PTR(unsigned char *, t8) + (56), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, t8) + (48), (uint32_t)(0x1014b060u));
    *out_edx = t7;
    return;
L_1014a9d0: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = (uint32_t)(uintptr_t)((MeritConfirmMenuSubA_do_GetCurPos((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t13 = (*out_edx);
    if (arg_0x4 == 0u)
    {
        eax = (t12 & 0xffffff00u) | arg_0x4;
        edx = t13;
    }
    else
    {
        edx = t13;
        esi = t12;
        t14 = (XI_GLOBAL(uint32_t, 0x106636a0u));
        xi_st16(XI_PTR(unsigned char *, t14) + (42), (uint16_t)(0xcu));
        if ((int32_t)esi <= 0)
        {
            eax = t14;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t19 = (YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106636a0u)))), 0u);
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        }
        else
        {
            eax = t14;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t15 = (MeritConfirmMenuSubA_OnCalc_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578428u))), esi, 0u, 0u, esi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t16 = (*out_edx);
            *out_edx = t16;
            (CTkPersonaMainSubB_OnCalc_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), t15, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t17 = (*out_edx);
            t18 = (XI_GLOBAL(uint32_t, 0x106636a0u));
            xi_st32(XI_PTR(unsigned char *, t18) + (48), (uint32_t)(0x1014b060u));
            xi_st32(XI_PTR(unsigned char *, t18) + (56), (uint32_t)(esi));
            eax = t18;
            edx = t17;
        }
        if ((XI_GLOBAL(uint8_t, 0x1057844cu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1057844cu));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1057844cu));
            XI_GLOBAL(uint8_t, 0x1057844cu) = (uint8_t)((uint8_t)((uint8_t)eax - 1u));
;
            eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 1u);
        }
    }
    *out_edx = edx;
    return;
L_1014aa92: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = (YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106636a0u)))), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_1014aa9d: ;
    *out_edx = edx;
    return;
L_1014aac8: ;
    t11 = arg_0x4;
    arg_0x4 = (uint32_t)(t11);
    edx = t11;
    goto L_1014a9d0;
L_1014aad5: ;
    return;
}

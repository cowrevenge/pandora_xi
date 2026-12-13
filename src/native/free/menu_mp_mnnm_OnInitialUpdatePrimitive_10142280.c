/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_10142280.h"
#include "Allocator_Generic_10311bfb.h"
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_101433c0.h"
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a_10142d20.h"
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_b_101425d0.h"

void menu_mp_mnnm_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    if ((XI_GLOBAL(uint32_t, 0x10578284u)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = Allocator_Generic(0x24u, eax, edx, &pnx_callee_edx);
        t2 = in_ecx;
        t3 = machine_edx;
        if (t1 == 0u)
        {
            ecx = t2;
            edx = t3;
            XI_GLOBAL(uint32_t, 0x10578284u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t1;
            edx = t3;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t4 = (menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_b(XI_CAST(uint32_t *, eax)), 0u);
            t5 = in_ecx;
            t6 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10578284u) = (uint32_t)(t4);
;
            ecx = t5;
            edx = t6;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1057828cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t7 = Allocator_Generic(0x14u, eax, edx, &pnx_callee_edx);
        t8 = in_ecx;
        t9 = machine_edx;
        if (t7 == 0u)
        {
            ecx = t8;
            edx = t9;
            XI_GLOBAL(uint32_t, 0x1057828cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t7;
            edx = t9;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t10 = (menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step(XI_CAST(uint32_t *, eax)), 0u);
            t11 = in_ecx;
            t12 = machine_edx;
            XI_GLOBAL(uint32_t, 0x1057828cu) = (uint32_t)(t10);
;
            ecx = t11;
            edx = t12;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578288u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578288u));
        goto L_1014230c;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t13 = Allocator_Generic(0x20u, eax, edx, &pnx_callee_edx);
    t14 = machine_edx;
    if (t13 == 0u)
    {
        eax = t13;
        edx = t14;
        goto L_10142302;
    }
    eax = t13;
    edx = t14;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t15 = (menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a(XI_CAST(uint32_t *, eax)), 0u);
    t16 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10578288u) = (uint32_t)(t15);
;
    *out_edx = t16;
    return;
L_10142302: ;
    XI_GLOBAL(uint32_t, 0x10578288u) = (uint32_t)(0u);
;
L_1014230c: ;
    *out_edx = edx;
    return;
}

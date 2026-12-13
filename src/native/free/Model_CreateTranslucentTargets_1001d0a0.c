/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_CreateTranslucentTargets_1001d0a0.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"

void Model_CreateTranslucentTargets(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (app_get_bg_height(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t4 = (app_get_bg_width(&pnx_callee_eax), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t6 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t4, t1, 0x10456d58u, 1u, 0u, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10456d50u) = (uint32_t)(t6);
;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u))) + (24)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
        goto L_1001d0f7;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u))) + (24));
    edx = t7;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t8 = (app_get_bg_height(&pnx_callee_eax), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t11 = (app_get_bg_width(&pnx_callee_eax), 0u);
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t13 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t11, t8, 0x10456d5cu, 1u, 0u, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    XI_GLOBAL(uint32_t, 0x10456d54u) = (uint32_t)(t13);
;
    return;
L_1001d0f7: ;
    XI_GLOBAL(uint32_t, 0x10456d54u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10456d5cu) = (uint32_t)(0u);
;
    return;
}

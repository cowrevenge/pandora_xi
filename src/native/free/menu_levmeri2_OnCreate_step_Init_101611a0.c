/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101611a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_levmeri2_OnCreate_step_Init_101611a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Scene_GetTableValue_1025b580.h"

void menu_levmeri2_OnCreate_step_Init(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = xi_ld32(self + (24));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (24));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = Allocator_Generic(0x68u, in_eax, in_edx, &pnx_callee_edx);
        t2 = machine_edx;
        if (t1 == 0u)
        {
            edx = t2;
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t3 = ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
            t4 = machine_edx;
            eax = t3;
            edx = t4;
        }
        xi_st32(self + (24), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8290u)(0x20u);
        t6 = in_ecx;
        t7 = machine_edx;
        t8 = Scene_GetTableValue(0x1eu, t7, t7, &pnx_callee_edx);
        t9 = machine_edx;
        *out_edx = t9;
        t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8380u)(t8);
        t11 = machine_edx;
        eax = t10;
        edx = t11;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10161160u)();
    xi_st32(self + (32), (uint32_t)(0x5du));
    return;
}

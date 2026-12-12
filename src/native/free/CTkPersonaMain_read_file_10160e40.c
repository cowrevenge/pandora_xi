/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_read_file_10160e40.h"
#include "Allocator_Generic_10311bfb.h"
#include "Scene_GetTableValue_1025b580.h"

void CTkPersonaMain_read_file(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10160ca0u)();
    t1 = in_ecx;
    t2 = machine_edx;
    if (xi_ld32(self + (1564)) == 0u)
    {
        eax = xi_ld32(self + (1564));
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = Allocator_Generic(0x68u, in_eax, edx, &pnx_callee_edx);
        t4 = machine_edx;
        if (t3 == 0u)
        {
            edx = t4;
            eax = 0u;
        }
        else
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t5 = ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
            t6 = machine_edx;
            eax = t5;
            edx = t6;
        }
        xi_st32(self + (1564), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8290u)(0x20u);
        t8 = in_ecx;
        t9 = machine_edx;
        t10 = Scene_GetTableValue(0x1du, t9, t9, &pnx_callee_edx);
        t11 = machine_edx;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8380u)(t10);
    }
    return;
}

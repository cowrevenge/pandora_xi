/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aed20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinShape_in_file_sqinShape_102aed20.h"
#include "sqMemFree_10276110.h"
#include "sqinShape_Clear_102aeca0.h"

void sqinShape_in_file_sqinShape(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x102aeca0u)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
        t1 = in_ecx;
        t2 = machine_edx;
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            edx = t2;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            ecx = t1;
            edx = t2;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t3 = sqMemFree(eax, 0x103bf234u, 0x73u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t4 = machine_edx;
            eax = t3;
            edx = t4;
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    }
    *out_edx = edx;
    return;
}

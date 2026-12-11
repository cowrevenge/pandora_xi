/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTaskMng_InsertAfterCursor_10075120.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

uint32_t CMoTaskMng_InsertAfterCursor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t5;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (cmdf_COM_TARGNPC(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t1 = machine_edx;
    if (xi_ld32(self + (3404)) != 0u)
    {
        eax = xi_ld32(self + (3404));
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(eax));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (3404))) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (3404))) + (8));
            xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg1));
        }
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (3404))) + (8));
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t4));
        t5 = xi_ld32(self + (3404));
        xi_st32(XI_PTR(unsigned char *, t5) + (8), (uint32_t)(arg1));
        edx = t5;
        zf = xi_ld32(self + (3408)) == xi_ld32(self + (3404));
    }
    else
    {
        edx = t1;
        t2 = xi_ld32(self + (3368));
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t2));
        if (xi_ld32(XI_PTR(unsigned char *, t2) + (8)) == 0u)
        {
            eax = t2;
        }
        else
        {
            eax = t2;
            ecx = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
            xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(arg1));
        }
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
        zf = xi_ld32(self + (3408)) == eax;
    }
    if (zf)
    {
        xi_st32(self + (3408), (uint32_t)(arg1));
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0x10075000u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (32), (uint8_t)(1u));
    *out_edx = edx;
    return arg1;
    return eax;
}

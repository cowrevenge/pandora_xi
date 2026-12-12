/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ShapeMng_FindShapes_1021e4d0.h"
#include "ShapeMng_FindShape_10120450.h"

void ShapeMng_FindShapes(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        edx = in_edx;
        esi = arg1;
        edi = arg2;
L_1021e4e0: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), eax, eax, 0u, 0u, 0x104e1bf8u, edi, edx, esi, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t2 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t1));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            edx = t2;
            esi = esi + 4u;
            edi = edi + 4u;
            goto L_1021e4e0;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    }
    return;
}

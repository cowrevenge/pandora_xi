/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "Mem_GetPtrMinus0x20_10028730.h"

void Mem_FreeBlockMergeNeighbours(uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    *out_edx = in_edx;
    t2 = (Mem_GetPtrMinus0x20(t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    arg_0x4 = (uint32_t)(t2);
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) == 0u)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        if (t4 != 0u)
        {
            ecx = t4;
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
            {
                t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(t5));
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (8))) + (12), (uint32_t)(ecx));
                eax = ecx;
            }
        }
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (8))) + (4)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t6));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (8))) + (12), (uint32_t)(eax));
        }
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) == 0u)
        {
            ecx = eax;
            goto L_10028b27;
        }
        ecx = eax;
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
L_10028b12: ;
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) == 0u) goto L_10028b24;
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (12)) != 0u)
        {
            ecx = edx;
            edx = xi_ld32(XI_PTR(unsigned char *, edx) + (12));
            goto L_10028b12;
        }
        ecx = edx;
L_10028b27: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) != 0u) goto L_10028b35;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) == 0u) goto L_10028b3b;
L_10028b35: ;
        xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(ecx));
L_10028b3b: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
        {
            ecx = eax;
            goto L_10028b59;
        }
        ecx = eax;
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
L_10028b44: ;
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) == 0u) goto L_10028b56;
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (8)) != 0u)
        {
            ecx = edx;
            edx = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
            goto L_10028b44;
        }
        ecx = edx;
L_10028b59: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            goto L_10028b68;
        }
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_10028b6e;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
L_10028b68: ;
        xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(ecx));
    }
L_10028b6e: ;
    *out_edx = edx;
    return;
L_10028b24: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    goto L_10028b27;
L_10028b56: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    goto L_10028b59;
}

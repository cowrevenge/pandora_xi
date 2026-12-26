/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_LinkNode_1025b120.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"

void DmsgText_LinkNode(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((DmsgText_AppendNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
L_1025b138: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 2u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0u)
                {
                    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg1));
                }
            }
            if (edx == 5u)
            {
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) == 0u)
                {
                    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg1));
                }
            }
            if (edx == 6u)
            {
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) != 0u)
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
                }
                else
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
                    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg1));
                }
            }
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                goto L_1025b138;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        }
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (DmsgText_HasNoHead(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return;
}

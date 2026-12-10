/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_LinkNode_1025b120.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"

void DmsgText_LinkNode(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((DmsgText_AppendNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, &pnx_callee_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (DmsgText_HasNoHead(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return;
}

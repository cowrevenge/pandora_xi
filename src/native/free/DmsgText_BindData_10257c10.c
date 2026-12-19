/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_BindData_10257c10.h"
#include "DmsgText_InvertBytes_10257300.h"

void DmsgText_BindData(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(self + (4));
    xi_st32(self + (12), (uint32_t)(arg1));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (40)) << 3u;
    t3 = xi_ld16(XI_PTR(unsigned char *, t1) + (10));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (DmsgText_InvertBytes(t3, arg1, t2, t2, &pnx_callee_edx), 0u);
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (8)) != 1u)
    {
        eax = xi_ld32(self + (4));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (40)) == 0u) goto L_10257c67;
        edi = 0u;
L_10257c48: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
            t4 = edi * 8u + xi_ld32(self + (12));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall(0x102573e0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        }
        if (edi + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (40)))
        {
            eax = xi_ld32(self + (4));
            edi = edi + 1u;
            goto L_10257c48;
        }
    }
L_10257c67: ;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_list_free_all_100c3220.h"
#include "XiAtelMess_fn_100c3050_100c3050.h"
#include "operator_delete_10311bf0.h"

void XiAtelMess_list_free_all(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (0)) != 0u)
    {
        esi = xi_ld32(self + (0));
        eax = in_eax;
        edx = in_edx;
L_100c322b: ;
        *out_eax = eax;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (XiAtelMess_fn_100c3050(esi, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_edx);
        if (t1 != 0u)
        {
            eax = t5;
            edx = t6;
            esi = t1;
            goto L_100c322b;
        }
    }
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (4), (uint32_t)(0u));
    return;
}

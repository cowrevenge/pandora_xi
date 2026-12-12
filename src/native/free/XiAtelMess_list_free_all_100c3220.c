/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_list_free_all_100c3220.h"
#include "XiAtelMess_fn_100c3050_100c3050.h"
#include "operator_delete_10311bf0.h"

void XiAtelMess_list_free_all(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (0)) != 0u)
    {
        esi = xi_ld32(self + (0));
        eax = in_eax;
        edx = in_edx;
L_100c322b: ;
        *out_eax = eax;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = (XiAtelMess_fn_100c3050(esi, eax, edx), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        t5 = operator_delete(esi, machine_eax);
        t6 = machine_edx;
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

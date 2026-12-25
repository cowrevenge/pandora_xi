/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_do_send_0x04E_auc_100dfc70.h"
#include "RecvClose_100df930.h"
#include "auction_send_and_close_shared_step_100dfa80.h"
#include "send_0x04E_auc_100df8e0.h"

uint32_t auction_do_send_0x04E_auc(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int32_t)arg1 < 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100dfca8;
    }
    if ((int32_t)arg1 >= 8)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100dfca8;
    }
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = send_0x04E_auc(0xfu, 0u, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_100dfca8;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (auction_send_and_close_shared_step(arg1), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)((uint8_t)arg1));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (RecvClose(esi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
L_100dfca8: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}

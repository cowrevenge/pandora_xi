/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10088270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x063_dig_10088270.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t send_0x063_dig(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x63u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x63u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100882b7;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = menu_fulllog_fn_101cc4f0();
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, t4) + (120));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t6));
    t7 = xi_ld16(XI_PTR(unsigned char *, t4) + (116));
    xi_st16(XI_PTR(unsigned char *, esi) + (12), (uint16_t)((uint16_t)t7));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, esi) + (14), (uint8_t)((uint8_t)arg2));
    *out_eax = arg1;
    t8 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x10u, 0u);
    return (t8 & 0xffffff00u) | 1u;
L_100882b7: ;
    return eax & 0xffffff00u;
    return eax;
}

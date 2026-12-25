/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f87e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPreferenceSaveSend_100f87e0.h"
#include "gcPreferenceSaveSend_inner_step_a_10103dd0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcPreferenceSaveSend(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x8du, 0u, 0u, (*out_ecx), in_edi, edx, edx, 0x8du, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100f8830;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = pnx_gcall_at(pnx_esp, 0x10103e10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi + 0xcu), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(arg2));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = gcPreferenceSaveSend_inner_step_a(arg1, arg2, eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi) + (62), (uint8_t)((uint8_t)t7));
    pnx_esp = pnx_sp0_src - 0x18u;
    t10 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x40u, 0u);
    return (t10 & 0xffffff00u) | 1u;
L_100f8830: ;
    return eax & 0xffffff00u;
    return eax;
}

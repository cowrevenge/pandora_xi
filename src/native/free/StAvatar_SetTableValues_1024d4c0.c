/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetTableValues_1024d4c0.h"
#include "StChannelItem_Load_10250dd0.h"

uint32_t StAvatar_SetTableValues(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u) goto L_1024d4f2;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10389518u + arg2 * 4u)) * 9u + 0x7c08u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    StChannelItem_Load(0u, arg1 + 0x198u, t1, edx, esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return 0u;
L_1024d4f2: ;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = 0u;
    edi = arg1 + 0xf0u;
L_1024d501: ;
    t2 = esi + xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u));
    *out_ecx = ecx;
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    StChannelItem_Load(0u, edi, t2, edx, esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)(esi + 1u) < 4)
    {
        ecx = t3;
        esi = esi + 1u;
        edi = edi + 0x1cu;
        goto L_1024d501;
    }
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u)) + 8u;
    *out_ecx = arg1 + 0x160u;
    pnx_esp = pnx_sp0_src - 0x10u;
    StChannelItem_Load(0u, arg1 + 0x160u, t5, edx, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u)) + 9u;
    pnx_esp = pnx_sp0_src - 0x10u;
    StChannelItem_Load(0u, arg1 + 0x198u, t7, edx, esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return 0u;
    return 0u;
}

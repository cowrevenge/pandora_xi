/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0D8_dungeon_param_100ec3f0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x0D8_dungeon_param(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ec40e;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xd8u, 0u, 0u, (*out_ecx), edi, edx, edx, 0xd8u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100ec411;
    }
    eax = t1;
L_100ec40e: ;
    return eax & 0xffffff00u;
L_100ec411: ;
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t4 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265640));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)t4));
    xi_st16(XI_PTR(unsigned char *, eax) + (6), (uint16_t)((uint16_t)arg2));
    xi_st8(XI_PTR(unsigned char *, eax) + (8), (uint8_t)((uint8_t)arg1));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t5));
    esi = arg3;
    edi = eax + 0x10u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x28u, 0u);
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}

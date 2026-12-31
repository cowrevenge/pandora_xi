/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove_dtor_100ab810.h"
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiSkeletonActor_dtor_100c5c00.h"

void OnMove_dtor(unsigned char *self, uint32_t ecx, uint32_t esi, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* push esi / mov esi, ecx */
    (void)(uint32_t)(pnx_sp0_src + (uint32_t)(0));

    /* mov dword ptr [esi], 0x1032f4f0 */
    xi_st32(self + (0), (uint32_t)(0x1032F4F0u));

    /* lea ecx, [esi + 0xa0c] ; call 0x1008a7b0 */
    (XiAtelBuff_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self + 0xA0Cu), (uint32_t)(uintptr_t)(self + 0xA0Cu), in_esi, in_esi, (pnx_sp0_src - 0x8u), 0u, &pnx_callee_esi), 0u);

    /* mov ecx, esi ; pop esi ; jmp 0x100c5c00 */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiSkeletonActor_dtor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_edx, in_esi, in_fswx, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
}

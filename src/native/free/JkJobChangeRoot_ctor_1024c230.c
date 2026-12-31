/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JkJobChangeRoot_ctor_1024c230.h"
#include "Allocator_Generic_10311bfb.h"
#include "LobbyThread_ConstructQueue_1024c950.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t JkJobChangeRoot_ctor(unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t1 = (*out_edx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x1033cca8u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (116), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint32_t, 0x10669144u)) != 0u) goto L_1024c2a7;
    edx = t1;
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 == 0u) goto L_1024c2a1;
    eax = t2;
    edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (LobbyThread_ConstructQueue(eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    XI_GLOBAL(uint32_t, 0x10669144u) = (uint32_t)(t4);
;
    return (uint32_t)(uintptr_t)(self);
L_1024c2a1: ;
    XI_GLOBAL(uint32_t, 0x10669144u) = (uint32_t)(0u);
;
L_1024c2a7: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}

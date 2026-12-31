/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiCollisionActor_Constructor_100a4c20.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "fn_103149e0_103149e0.h"

uint32_t CXiCollisionActor_Constructor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CXiControlActor_Constructor((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032db40u));
    xi_st32(self + (1508), (uint32_t)(0u));
    xi_st8(self + (1504), (uint8_t)(0u));
    xi_st8(self + (1505), (uint8_t)(0u));
    xi_st8(self + (1506), (uint8_t)(0u));
    t3 = fn_103149e0(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t4 = xi_divs(t3, 0x78u);
    t5 = xi_mods(t3, 0x78u);
    xi_st32(self + (1512), (uint32_t)(t5));
    *out_ecx = 0x78u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x160u);
    (XiSkeletonActor_fn_10026e30((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x160u), 0u, 0xbf800000u, 0u, 0x3f800000u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = xi_ld32(self + (1480));
    xi_st32(self + (372), (uint32_t)(0u));
    xi_st32(self + (376), (uint32_t)(t8));
    xi_st8(self + (380), (uint8_t)(0u));
    xi_st8(self + (1516), (uint8_t)(1u));
    t9 = fn_103149e0(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(self + (1524), (uint8_t)(0u));
    t10 = xi_divs(t9, 0x78u);
    t11 = xi_mods(t9, 0x78u);
    xi_st32(self + (1520), (uint32_t)(t11));
    *out_edx = t11;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}

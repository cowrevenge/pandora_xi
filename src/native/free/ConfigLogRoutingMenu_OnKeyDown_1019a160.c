/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigLogRoutingMenu_OnKeyDown_1019a160.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t ConfigLogRoutingMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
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
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019a1ff;
    }
    if ((uint32_t)(int16_t)arg2 - 1u > 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_1019a1ff;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019a204u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1019a182u: goto L_1019a182;
    case 0x1019a19du: goto L_1019a19d;
    case 0x1019a1b8u: goto L_1019a1b8;
    case 0x1019a1d3u: goto L_1019a1d3;
    default: XI_TRAP(0x1019a17bu, "switch");
    }
    return 0;
L_1019a182: ;
    t8 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662748u))) + (52), (uint32_t)(t8));
    t9 = (XI_GLOBAL(uint32_t, 0x10662748u));
    xi_st32(XI_PTR(unsigned char *, t9) + (56), (uint32_t)(0u));
    edx = t9;
L_1019a1ec: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037a7e4u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037a7e4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_1019a1ff: ;
    *out_edx = edx;
    return eax;
L_1019a19d: ;
    t6 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662748u))) + (52), (uint32_t)(t6));
    t7 = (XI_GLOBAL(uint32_t, 0x10662748u));
    xi_st32(XI_PTR(unsigned char *, t7) + (56), (uint32_t)(1u));
    edx = t7;
    goto L_1019a1ec;
L_1019a1b8: ;
    t4 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662748u))) + (52), (uint32_t)(t4));
    t5 = (XI_GLOBAL(uint32_t, 0x10662748u));
    xi_st32(XI_PTR(unsigned char *, t5) + (56), (uint32_t)(2u));
    edx = t5;
    goto L_1019a1ec;
L_1019a1d3: ;
    t2 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662748u))) + (52), (uint32_t)(t2));
    t3 = (XI_GLOBAL(uint32_t, 0x10662748u));
    xi_st32(XI_PTR(unsigned char *, t3) + (56), (uint32_t)(3u));
    edx = t3;
    goto L_1019a1ec;
}

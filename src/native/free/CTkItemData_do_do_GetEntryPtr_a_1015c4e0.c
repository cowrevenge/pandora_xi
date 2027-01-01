/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015c4e0 */
#define XI_TYPED
#include "CTkItemData_do_do_GetEntryPtr_a_1015c4e0.h"

/* not converted yet: CTkItemData_do_GetEntryPtr_a */
#ifdef XI_JUDGE32
#include "CTkItemData_do_GetEntryPtr_a_1015be00.h"
#ifdef XI_STACK
#define CTkItemData_do_GetEntryPtr_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (CTkItemData_do_GetEntryPtr_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define CTkItemData_do_GetEntryPtr_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (CTkItemData_do_GetEntryPtr_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void CTkItemData_do_GetEntryPtr_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_do_GetEntryPtr_a(sp, ...) (CTkItemData_do_GetEntryPtr_a)(__VA_ARGS__)
#endif
uintptr_t CTkItemData_do_do_GetEntryPtr_a(uintptr_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    ((struct o_1015c4e0_0 *)arg1)->f_14b8 = arg1 + 0xb0u;
    ((struct o_1015c4e0_0 *)arg1)->f_14bc = arg1 + 0xb4u;
    ((struct o_1015c4e0_0 *)arg1)->f_14c0 = arg1 + 0xb8u;
    ((struct o_1015c4e0_0 *)arg1)->f_14b4 = arg1 + 0xbau;
    ((struct o_1015c4e0_0 *)arg1)->f_14f4 = arg1 + 0xbcu;
    ((struct o_1015c4e0_0 *)arg1)->f_14c4 = arg1 + 0xbeu;
    ((struct o_1015c4e0_0 *)arg1)->f_14d0 = arg1 + 0xc0u;
    ((struct o_1015c4e0_0 *)arg1)->f_14d4 = arg1 + 0xc2u;
    ((struct o_1015c4e0_0 *)arg1)->f_151c = arg1 + 0xd0u;
    ((struct o_1015c4e0_0 *)arg1)->f_14d8 = arg1 + 0xc4u;
    ((struct o_1015c4e0_0 *)arg1)->f_1520 = arg1 + 0xd1u;
    ((struct o_1015c4e0_0 *)arg1)->f_14dc = arg1 + 0xc8u;
    ((struct o_1015c4e0_0 *)arg1)->f_1524 = arg1 + 0xd2u;
    ((struct o_1015c4e0_0 *)arg1)->f_14e0 = arg1 + 0xccu;
    ((struct o_1015c4e0_0 *)arg1)->f_1528 = arg1 + 0xd4u;
    ((struct o_1015c4e0_0 *)arg1)->f_14f8 = arg1 + 0xceu;
    ((struct o_1015c4e0_0 *)arg1)->f_1534 = arg1 + 0xd8u;
    ((struct o_1015c4e0_0 *)arg1)->f_14e4 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1508 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1538 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_153c = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1540 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1544 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1548 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_152c = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_154c = arg1 + 0xdbu;
    ((struct o_1015c4e0_0 *)arg1)->f_1554 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1558 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_155c = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1560 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1564 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1568 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_156c = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1570 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1574 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1578 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_157c = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1588 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_158c = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1590 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1594 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1598 = 0u;
    ((struct o_1015c4e0_0 *)arg1)->f_1584 = arg1 + 0xdcu;
    ((struct o_1015c4e0_0 *)arg1)->f_159c = arg1 + 0xddu;
    ((struct o_1015c4e0_0 *)arg1)->f_15a4 = arg1 + 0xdfu;
    ((struct o_1015c4e0_0 *)arg1)->f_15a0 = arg1 + 0xdeu;
    ((struct o_1015c4e0_0 *)arg1)->f_14e8 = arg1 + 0x334u;
    ((struct o_1015c4e0_0 *)arg1)->f_14ec = arg1 + 0x330u;
    ((struct o_1015c4e0_0 *)arg1)->f_1550 = arg1 + 0xdau;
    ((struct o_1015c4e0_0 *)arg1)->f_14f0 = arg1 + 0x14afu;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = arg1 + 0x14afu;
        t1 = (CTkItemData_do_GetEntryPtr_a(-20, 0x0u, arg1, arg1 + 0xe0u, 1u, in_cf, reg_ebp, reg_ebx, reg_edi, arg1 + 0xe0u, reg_esi, in_zf, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}

#undef CTkItemData_do_GetEntryPtr_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_do_GetEntryPtr_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkItemData_do_do_GetEntryPtr_a((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))

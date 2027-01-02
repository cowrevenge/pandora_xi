/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efda0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcPolChrIndexGetByIx_100efda0.h"
#include "gcPolChrIndexGet_100efdf0.h"

uintptr_t gcPolChrIndexGetByIx(uintptr_t param_1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = (*(uint16_t *)((unsigned char *)g_104df770 + XI_BY(0x13828, 0x1ea44) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144))) + (((uint32_t)(*(uint8_t *)((unsigned char *)g_104df770 + XI_BY(0x1382f, 0x1ea4b) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144)))) << 0x10u);
    t2 = (t1 & 0xffff0000u) | (*(uint16_t *)((unsigned char *)g_104df770 + XI_BY(0x1382a, 0x1ea46) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144)));
    t3 = *(uintptr_t *)((unsigned char *)g_104df770 + XI_BY(0x13824, 0x1ea3c) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144));
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-16) gcPolChrIndexGet(0u, t3, t2, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolChrIndexGetByIx(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) gcPolChrIndexGetByIx((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

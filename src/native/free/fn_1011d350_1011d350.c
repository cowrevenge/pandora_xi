/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d350 */
#define XI_TYPED
#include "fn_1011d350_1011d350.h"

/* not converted yet: fn_10315210 */
#ifdef XI_JUDGE32
#include "fn_10315210_10315210.h"
#ifdef XI_STACK
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10315210(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10315210(sp, ...) (fn_10315210)(__VA_ARGS__)
#endif
uintptr_t fn_1011d350(void *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_edi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t zf;
    t1 = ((uint32_t)fn_10315210(-16, 0x0u, (uintptr_t)self, arg1, 0xau, eax, 0u, 0u, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_1011d370;
    }
    eax = t1;
    ecx = t2;
    edi = arg1;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t3 = (~((uint32_t)ecx)) - 1u;
    return t3;
L_1011d370:;
    return (((uint32_t)eax) - (uint32_t)arg1) + 1u;
    return eax;
}

#undef fn_10315210

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1011d350(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) fn_1011d350((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))

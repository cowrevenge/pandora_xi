/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264cd0 */
#define XI_TYPED
#include "CBaseAllocator_NonDelegatingQueryInterface_10264cd0.h"
#include "GetInterface_10265b00.h"

/* not converted yet: CUnknown_NonDelegatingQueryInterface */
#ifdef XI_JUDGE32
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#ifdef XI_STACK
#define CUnknown_NonDelegatingQueryInterface(sp, a0, a1, a2, a4) (CUnknown_NonDelegatingQueryInterface)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define CUnknown_NonDelegatingQueryInterface(sp, a0, a1, a2, a4) (CUnknown_NonDelegatingQueryInterface)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void CUnknown_NonDelegatingQueryInterface(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CUnknown_NonDelegatingQueryInterface(sp, ...) (CUnknown_NonDelegatingQueryInterface)(__VA_ARGS__)
#endif
uintptr_t CBaseAllocator_NonDelegatingQueryInterface(uintptr_t *arg3, uint32_t in_df, uint32_t in_eax, struct o_10264cd0_4 *arg_0x4, uintptr_t *arg_0x8, uintptr_t *arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax = in_eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t *t1;
    struct o_10264cd0_4 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    t1 = arg_0x8;
    t2 = arg_0x4;
    esi = (uintptr_t)t1;
    edi = (uintptr_t)(&g_1033e8c8);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        edx = (uintptr_t)t2;
        goto L_10264d16;
    }
    eax = (uintptr_t)t1;
    edx = (uintptr_t)t2;
    esi = (uintptr_t)((uintptr_t *)eax);
    edi = (uintptr_t)(&g_1033e8b8);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_10264d07;
    }
    if (((struct o_10264cd0_4 *)edx)->f_5c != 0u)
    {
        ecx = ((struct o_10264cd0_4 *)edx)->f_5c;
        goto L_10264d16;
    }
    ecx = ((struct o_10264cd0_4 *)edx)->f_5c;
L_10264d07:;
    arg_0x8 = ((uintptr_t *)eax);
    arg_0x4 = ((struct o_10264cd0_4 *)edx);
    *out_edx = (uintptr_t)((struct o_10264cd0_4 *)edx);
    CUnknown_NonDelegatingQueryInterface(0, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, (uintptr_t)arg_0xc, &pnx_callee_eax);
    return (uintptr_t)((uintptr_t *)eax);
L_10264d16:;
    if (edx == 0)
    {
        goto L_10264d2d;
    }
    t3 = (XI_AT(-20) GetInterface((uint32_t)edx + 0xcu, arg3));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return eax;
L_10264d2d:;
    t5 = (XI_AT(-20) GetInterface(0u, arg3));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return eax;
}

#undef CUnknown_NonDelegatingQueryInterface

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) CBaseAllocator_NonDelegatingQueryInterface((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (struct o_10264cd0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))

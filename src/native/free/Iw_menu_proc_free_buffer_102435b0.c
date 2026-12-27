/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102435b0 */
#define XI_TYPED
#include "Iw_menu_proc_free_buffer_102435b0.h"

/* not converted yet: XiAtelBuff_dtor */
#ifdef XI_JUDGE32
#include "XiAtelBuff_dtor_1008a7b0.h"
#ifdef XI_STACK
#define XiAtelBuff_dtor(sp, a0, a1, a2, a3, a5, a6) (XiAtelBuff_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiAtelBuff_dtor(sp, a0, a1, a2, a3, a5, a6) (XiAtelBuff_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiAtelBuff_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiAtelBuff_dtor(sp, ...) (XiAtelBuff_dtor)(__VA_ARGS__)
#endif
uint32_t Iw_menu_proc_free_buffer(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t *edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    eax = in_eax;
    edx = in_edx;
    edi = g_10480af0;
L_102435b7:;
    if ((*edi) != 0)
    {
        esi = *edi;
        *out_eax = eax;
        *out_edx = edx;
        t1 = (XiAtelBuff_dtor(-4, esi, esi, esi, esi, 0u, &pnx_callee_esi), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
        t5 = (*out_edx);
        *edi = 0u;
        eax = t4;
        edx = t5;
    }
    if ((uintptr_t)(edi + (1)) < (uintptr_t)(&g_10480b30))
    {
        edi = edi + (1);
        goto L_102435b7;
    }
    return 0u;
    return (uint32_t)eax;
}

#undef XiAtelBuff_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define Iw_menu_proc_free_buffer(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Iw_menu_proc_free_buffer((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

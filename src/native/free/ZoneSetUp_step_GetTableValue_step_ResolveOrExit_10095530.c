/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095530 */
#define XI_TYPED
#include "ZoneSetUp_step_GetTableValue_step_ResolveOrExit_10095530.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"

/* not converted yet: TextInputFiles_ForwardOrExit */
#ifdef XI_JUDGE32
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#ifdef XI_STACK
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t TextInputFiles_ForwardOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_ForwardOrExit(sp, ...) (TextInputFiles_ForwardOrExit)(__VA_ARGS__)
#endif
/* not converted yet: FileMng_ResolveOrExit */
#ifdef XI_JUDGE32
#include "FileMng_ResolveOrExit_101c4af0.h"
#ifdef XI_STACK
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t FileMng_ResolveOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FileMng_ResolveOrExit(sp, ...) (FileMng_ResolveOrExit)(__VA_ARGS__)
#endif
uintptr_t ZoneSetUp_step_GetTableValue_step_ResolveOrExit(struct o_10001e70_v183 **arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10001e70_v183 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ebx = arg2;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = FileMng_ResolveOrExit(-20, 0x0u, t1, arg2, eax, edx, esi, out_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0xffffffffu)
    {
        eax = t2;
    }
    else
    {
        ecx = t3;
        edx = t4;
        esi = t2;
        *out_eax = (uint32_t)esi + 0x5dcu;
        t5 = ((struct o_10001e70_v183 *)(XI_AT(-20) Allocator_Generic(XI_ROOM((uint32_t)esi + 0x5dcu), out_eax, out_ecx, out_edx)));
        t6 = (uint32_t)(*out_edx);
        *arg1 = t5;
        *out_ebx = arg2;
        *out_edx = t6;
        t7 = TextInputFiles_ForwardOrExit(-32, 0x0u, g_10662dcc, 0u, arg2, (uintptr_t)t5, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
        t8 = (*out_edx);
        if (((uint8_t)arg3) != 1u)
        {
            eax = t7;
        }
        else
        {
            eax = t7;
            edx = t8;
            t9 = XiAtelBuff_empty_a_wrapper((struct o_1008a890_0 *)(*arg1), esi, eax, edx, out_eax);
            eax = t9;
        }
    }
    *out_ebx = in_ebx;
    return eax;
}

#undef TextInputFiles_ForwardOrExit
#undef FileMng_ResolveOrExit

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_step_GetTableValue_step_ResolveOrExit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) ZoneSetUp_step_GetTableValue_step_ResolveOrExit((struct o_10001e70_v183 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

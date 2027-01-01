/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3b60 */
#define XI_TYPED
#include "png_convert_to_rfc1123_102c3b60.h"
#include "png_malloc_102c43fc.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t png_convert_to_rfc1123(struct o_102c3b60_0 *self, struct o_102c3b60_1 *data, uint32_t entry_edi, uint32_t entry_esi, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t v = 0u;
    uint32_t rem6 = 0u;
    uint32_t rem5 = 0u;
    uint32_t rem4 = 0u;
    uint32_t word0 = 0u;
    uint32_t rem3 = 0u;
    if (self->f_210 == 0)
    {
        v = (XI_AT(-20) png_malloc(0u, (void *)(*out_ecx), (struct o_102c43fc_2 *)self, 0x1du, in_ebx, in_edi, (*out_edx), in_esi, in_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        self->f_210 = v;
    }
    rem6 = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)((int32_t)(((int32_t)((uint32_t)data->f_6)) % 61))))));
    rem5 = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)((int32_t)(((int32_t)((uint32_t)data->f_5)) % 60))))));
    rem4 = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)((int32_t)(((int32_t)((uint32_t)data->f_4)) % 24))))));
    word0 = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)data->f_0))));
    int32_t d2 = ((int32_t)((uint32_t)data->f_2)) - 1;
    uint32_t rem2 = (uint32_t)(d2 % 12);
    uintptr_t table_addr = (uintptr_t)(&g_10342f54.a_0[(int32_t)rem2]);
    rem3 = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)((int32_t)(((int32_t)((uint32_t)data->f_3)) % 32))))));
    ((uint32_t)fn_10312031(-44, 0x0u, (*out_ecx), self->f_210, (uintptr_t)(&g_103c8458), in_ebp, (*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, self->f_210, (uintptr_t)(&g_103c8458)));
    uintptr_t result = self->f_210;
    *out_esi = entry_esi;
    *out_edi = entry_edi;
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_convert_to_rfc1123(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) png_convert_to_rfc1123((struct o_102c3b60_0 *)(uintptr_t)(a0), (struct o_102c3b60_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))

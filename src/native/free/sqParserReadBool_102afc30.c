/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afc30 */
#define XI_TYPED
#include "sqParserReadBool_102afc30.h"
#include "sqParserIsDelimiter_102afbc0.h"

/* not converted yet: sqScript_TokenEquals */
#ifdef XI_JUDGE32
#include "sqScript_TokenEquals_1028a170.h"
#ifdef XI_STACK
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t sqScript_TokenEquals(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqScript_TokenEquals(sp, ...) (sqScript_TokenEquals)(__VA_ARGS__)
#endif
uintptr_t sqParserReadBool(uintptr_t eax, uint32_t ecx, uintptr_t edx, uintptr_t arg_0x4, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct x_menu_conf1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct x_menu_conf1 **ecx_slot = &l_4;
    uintptr_t arg1 = arg_0x4;
    l_4 = ((struct x_menu_conf1 *)(*out_ecx));
    uintptr_t first = (XI_AT(-16) sqParserIsDelimiter((uintptr_t *)ecx_slot, 0u, &pnx_callee_eax, out_ecx));
    if (((uint32_t)first & 0xFFu) == 0u)
    {
        return (uint32_t)first & 0xFFFFFF00u;
    }
    struct x_menu_conf1 *esi = l_4;
    uintptr_t r = sqScript_TokenEquals(-20, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), (uintptr_t)(&g_103bd9e0), (uintptr_t)(&g_103bd9e0), 0u, 0u, (uintptr_t)esi, out_ecx, &pnx_callee_edx);
    if (r == 0)
    {
        *((uint8_t *)arg1) = (uint8_t)0u;
        return (uint32_t)first | 0xFFu;
    }
    r = sqScript_TokenEquals(-20, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(g_10353b90), (uintptr_t)(g_10353b90), 0u, 0u, (uintptr_t)esi, out_ecx, &pnx_callee_edx);
    if (r == 0)
    {
        *((uint8_t *)arg1) = (uint8_t)0u;
        return (uint32_t)first | 0xFFu;
    }
    r = sqScript_TokenEquals(-20, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&g_103bd9e8), (uintptr_t)(&g_103bd9e8), 0u, 0u, (uintptr_t)esi, out_ecx, &pnx_callee_edx);
    if (r == 0)
    {
        *((uint8_t *)arg1) = (uint8_t)0xFFu;
        return (uint32_t)first | 0xFFu;
    }
    r = sqScript_TokenEquals(-20, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&g_10354010), (uintptr_t)(&g_10354010), 0u, 0u, (uintptr_t)esi, out_ecx, &pnx_callee_edx);
    if (r != 0)
    {
        return (uint32_t)r & 0xFFFFFF00u;
    }
    *((uint8_t *)arg1) = (uint8_t)0xFFu;
    return (uint32_t)first | 0xFFu;
    return eax;
}

#undef sqScript_TokenEquals
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserReadBool(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) sqParserReadBool((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

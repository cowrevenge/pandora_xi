/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8d70 */
#define XI_TYPED
#include "YkGetYear_101c8d70.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: sqLocalTime */
#ifdef XI_JUDGE32
#include "sqLocalTime_101c8d10.h"
#ifdef XI_STACK
#define sqLocalTime(sp, a0, a1, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(sqLocalTime)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define sqLocalTime(sp, a0, a1, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(sqLocalTime)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t sqLocalTime(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define sqLocalTime(sp, ...) (sqLocalTime)(__VA_ARGS__)
#endif
void YkGetYear(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10028cd0_v254 *uVar1;
    struct o_10028cd0_v254 *iVar2;
    uVar1 = ((struct o_10028cd0_v254 *)(XI_AT(-4) xiGetTime(0u, (void *)((struct o_10028cd0_v254 *)(*out_ecx)), (*out_edx), &pnx_callee_ecx, out_edx)));
    iVar2 = ((struct o_10028cd0_v254 *)sqLocalTime(-8, (uintptr_t)uVar1, 0u, (uintptr_t)uVar1, &pnx_callee_ecx, out_edx, (uintptr_t)uVar1));
    if (iVar2 == 0)
    {
        *out_eax = 0x76c;
        return;
    }
    *out_eax = (uint32_t)(((int32_t)iVar2->f_14) + 0x76c);
    return;
}

#undef sqLocalTime

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkGetYear(a0, a1, a2, a3) (XI_SP(a0) YkGetYear((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

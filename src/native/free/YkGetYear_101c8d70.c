/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8d70 */
#define XI_TYPED
#include "YkGetYear_101c8d70.h"

/* not converted yet: xiGetTime */
#ifdef XI_JUDGE32
#include "xiGetTime_100dbe10.h"
#define xiGetTime(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(xiGetTime)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t xiGetTime(uint32_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqLocalTime */
#ifdef XI_JUDGE32
#include "sqLocalTime_101c8d10.h"
#define sqLocalTime(a0, a1, a3, a4, a5, ...) (sqLocalTime)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void sqLocalTime(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#endif
void YkGetYear(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    struct o_10049520_v4 *iVar2;
    uVar1 = xiGetTime(0x0u, 0u, (*out_ecx), &pnx_callee_ecx, out_edx);
    iVar2 = (sqLocalTime(uVar1, 0u, uVar1, &pnx_callee_ecx, out_edx, uVar1), (struct o_10049520_v4 *)0);
    if (iVar2 == 0)
    {
        *out_eax = 0x76c;
        return;
    }
    *out_eax = (uint32_t)(((int32_t)iVar2->f_14) + 0x76c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkGetYear(a0, a1, a2, a3) YkGetYear((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

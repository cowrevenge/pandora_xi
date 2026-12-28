/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ff10 */
#define XI_TYPED
#include "isalpha_wrapper_1018ff10.h"

/* not converted yet: fn_1031471e */
#ifdef XI_JUDGE32
#include "fn_1031471e_1031471e.h"
#ifdef XI_STACK
#define fn_1031471e(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_1031471e)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define fn_1031471e(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_1031471e)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t fn_1031471e(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_1031471e(sp, ...) (fn_1031471e)(__VA_ARGS__)
#endif
void isalpha_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint8_t bVar1;
    uint32_t iVar2;
    bVar1 = ((struct o_10064440_0 *)param_1)->f_0;
    while (1)
    {
        if (bVar1 == 0)
        {
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
        bVar1 = ((struct o_10064440_v2 *)param_1)->f_0;
        if ((((0x7f < bVar1) && (bVar1 < 0xa0)) || (0xdf < bVar1)) || (iVar2 = ((uint32_t)fn_1031471e(-8, (*out_ecx), (int)((char)bVar1), (*out_edx), out_edx)), (*out_eax = iVar2, iVar2 == 0)))
        {
            break;
        }
        bVar1 = ((struct o_10064440_v2 *)param_1)[1].f_0;
        param_1 = (uintptr_t)((((struct o_10064440_v2 *)param_1) + (1)));
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

#undef fn_1031471e

/* the judge's shim includes this file and calls it with 32-bit words */
#define isalpha_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) isalpha_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

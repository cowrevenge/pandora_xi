/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103183e3 */
#define XI_TYPED
#include "free_shift_103183e3_103183e3.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void free_shift_103183e3(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg2 != 0)
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((uint32_t)fn_10317480(arg1, in_eax, (*out_edx), out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        XI_CALL_AT(-8, (uintptr_t)c_10314a10, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)arg1 + (uint32_t)arg2))), (uintptr_t)arg1, (uintptr_t)((uint32_t)((uint32_t)(t1 + 1u))), (uintptr_t)arg1, (uintptr_t)in_esi);
    }
    return;
}

#undef fn_10317480

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_shift_103183e3(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) free_shift_103183e3((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3723 */
#define XI_TYPED
#include "png_info_init_3_102c3723.h"
#include "png_create_struct_102c4348.h"
#include "png_destroy_struct_102c43b8.h"

/* not converted yet: fn_10316dd0 */
#ifdef XI_JUDGE32
#include "fn_10316dd0_10316dd0.h"
#define fn_10316dd0(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(fn_10316dd0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t fn_10316dd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void png_info_init_3(void *self, uint32_t *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (arg2 >= 0x120u)
    {
        eax = *arg1;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = *arg1;
        *out_eax = eax;
        t1 = (png_destroy_struct(eax, (*out_eax), out_ecx, out_edx), 0u);
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        t4 = (png_create_struct(2u, 0u, 0u, 0u, out_eax, out_ecx, out_edx), 0u);
        t5 = (*out_edx);
        *arg1 = t4;
        ecx = eax;
        eax = t4;
        edx = t5;
    }
    ((uint32_t)fn_10316dd0(eax, 0u, 0x120u, 0u, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_info_init_3(a0, a1, a2, a3, a4, a5, a6, a7) png_info_init_3((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))

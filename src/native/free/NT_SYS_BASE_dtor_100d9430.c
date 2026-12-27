/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9430 */
#define XI_TYPED
#include "NT_SYS_BASE_dtor_100d9430.h"

/* not converted yet: NT_SYS_BASE_End */
#ifdef XI_JUDGE32
#include "NT_SYS_BASE_End_100d9830.h"
#define NT_SYS_BASE_End(a0) (NT_SYS_BASE_End)((uint32_t)(uintptr_t)(a0))
#else
extern void NT_SYS_BASE_End(uintptr_t);
#endif
void NT_SYS_BASE_dtor(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (g_1048fdf8 == 0)
    {
        (NT_SYS_BASE_End(0u), 0u);
        if (g_1048fdf4 == 0)
        {
            *out_eax = 0xffffffff;
            return;
        }
        g_1048fdf8 = (uintptr_t)(&g_1048beb8);
    }
    *out_eax = 0;
    return;
}

#undef NT_SYS_BASE_End

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_BASE_dtor(a0, a1, a2) NT_SYS_BASE_dtor((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

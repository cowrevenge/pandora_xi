/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db850 */
#define XI_TYPED
#include "NT_SYS_setWorldName_100db850.h"

/* not converted yet: gcLoginSetWorldName */
#ifdef XI_JUDGE32
#include "gcLoginSetWorldName_100efa20.h"
#define gcLoginSetWorldName(a0, a1, a2, a3, a4) (gcLoginSetWorldName)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void gcLoginSetWorldName(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void NT_SYS_setWorldName(uintptr_t param_1, struct x_menu_conf1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (uintptr_t)param_2;
    *out_ecx = param_1;
    (gcLoginSetWorldName((*out_ecx), (uintptr_t)((struct x_menu_conf1 *)(*out_eax)), out_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    return;
}

#undef gcLoginSetWorldName

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setWorldName(a0, a1, a2, a3, a4) NT_SYS_setWorldName((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10214040 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a_10214040.h"

/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_10214060.h"
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(a0) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step)((uint32_t)(uintptr_t)(a0))
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(uintptr_t);
#endif
void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a(struct o_10214040_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_10214060_10214040(uintptr_t);
    param_1->f_138 = 0;
    param_1->f_13c = (uint8_t)1;
    pnx_tail_10214060_10214040((uintptr_t)((uintptr_t)((struct o_10214040_2 *)(*out_ecx))));
    return;
    return;
}

#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a(a0, a1, a2, a3) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a((struct o_10214040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

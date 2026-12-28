/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230e70 */
#define XI_TYPED
#include "menu_arealist_menu_arealist_shared_step_c_wrapper_10230e70.h"

/* not converted yet: menu_arealist_menu_arealist_shared_step_c */
#ifdef XI_JUDGE32
#include "menu_arealist_menu_arealist_shared_step_c_100fc6e0.h"
#ifdef XI_STACK
#define menu_arealist_menu_arealist_shared_step_c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(menu_arealist_menu_arealist_shared_step_c)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11)))
#else
#define menu_arealist_menu_arealist_shared_step_c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(menu_arealist_menu_arealist_shared_step_c)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t menu_arealist_menu_arealist_shared_step_c(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_arealist_menu_arealist_shared_step_c(sp, ...) (menu_arealist_menu_arealist_shared_step_c)(__VA_ARGS__)
#endif

uint32_t menu_arealist_menu_arealist_shared_step_c_wrapper(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0;
    uintptr_t t1;
    uint32_t t2;

    if (arg1 == 0)
    {
        /* the 32-bit unit returned (uint32_t)arg1 & 0xffffff00u on this path, i.e. zero */
        return 0u;
    }

    t1 = (arg1 & (uintptr_t)0xffff0000u) | ((uintptr_t)*(uint16_t *)arg1);
    t2 = (uint32_t)menu_arealist_menu_arealist_shared_step_c(-8, 0x0u, t1, in_eax, in_ecx, in_esi, in_of, in_pf, in_sf, in_zf, in_eax, &pnx_callee_esi);
    return (t2 & 0xffffff00u) | (((uint8_t)t2) != 0u);
}

#undef menu_arealist_menu_arealist_shared_step_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_menu_arealist_shared_step_c_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a8) menu_arealist_menu_arealist_shared_step_c_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7)))
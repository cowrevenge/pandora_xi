/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fcc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_dtor_101fcc80.h"
#include "menu_maplist_fn_101fcd60_101fcd60.h"

void menu_maplist_dtor(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
xi_st32(self + (0), (uint32_t)(0x1033a9d0u));

    (menu_maplist_fn_101fcd60((struct menu_maplist *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);

    ((uint32_t (*)(void))(uintptr_t)0x101f6870u)();
}

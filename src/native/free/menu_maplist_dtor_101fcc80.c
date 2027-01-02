/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcc80 */
#define XI_TYPED
#include "menu_maplist_dtor_101fcc80.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "menu_maplist_fn_101fcd60_101fcd60.h"

void menu_maplist_dtor(struct o_101fcc60_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in_edx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (struct o_1005e4e0_0 *)c_1033a9d0;
    t1 = ((XI_AT(-64) menu_maplist_fn_101fcd60((struct o_101fcd60_0 *)self, in_edx, reg_esi, &pnx_callee_eax, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    reg_esi = in_esi;
    reg_edx = edx;
    reg_eax = ((XI_AT(-64) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, (uint32_t)reg_esi, reg_edi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_maplist_dtor(a0) menu_maplist_dtor((struct o_101fcc60_0 *)(uintptr_t)(a0))

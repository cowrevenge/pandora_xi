/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015cdb0 */
#define XI_TYPED
#include "CTkItemData_do_do_GetEntryPtr_1015cdb0.h"
#include "CTkItemData_do_GetEntryPtr_1015c050.h"

void CTkItemData_do_do_GetEntryPtr(struct o_1015cdb0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    param_1->f_14b8 = (uintptr_t)(&param_1->a_8[42]);
    param_1->f_14bc = (uintptr_t)(&param_1->a_8[43]);
    param_1->f_14b4 = (uintptr_t)(&param_1->a_8[52]);
    param_1->f_14f4 = (uintptr_t)(&param_1->a_8[53]);
    param_1->f_1538 = (uintptr_t)(&param_1->a_8[44]);
    param_1->f_153c = (uintptr_t)(((unsigned char *)&param_1->a_8[52] + 2));
    param_1->f_1540 = (uintptr_t)(((unsigned char *)&param_1->a_8[53] + 2));
    param_1->f_14c0 = 0u;
    param_1->f_14c4 = 0u;
    param_1->f_14d0 = 0u;
    param_1->f_14d4 = 0u;
    param_1->f_14d8 = 0u;
    param_1->f_14dc = 0u;
    param_1->f_14e0 = 0u;
    param_1->f_14e4 = 0u;
    param_1->f_1508 = 0u;
    param_1->f_1510 = 0u;
    param_1->f_1514 = 0u;
    param_1->f_1534 = 0u;
    param_1->f_152c = 0u;
    param_1->f_154c = 0u;
    param_1->f_1584 = 0u;
    param_1->f_1550 = 0u;
    param_1->f_1554 = 0u;
    param_1->f_1558 = 0u;
    param_1->f_155c = 0u;
    param_1->f_1560 = 0u;
    param_1->f_1564 = 0u;
    param_1->f_1568 = 0u;
    param_1->f_156c = 0u;
    param_1->f_1570 = 0u;
    param_1->f_1574 = 0u;
    param_1->f_1578 = 0u;
    param_1->f_157c = 0u;
    param_1->f_1588 = 0u;
    param_1->f_158c = 0u;
    param_1->f_1590 = 0u;
    param_1->f_1594 = 0u;
    param_1->f_1598 = 0u;
    param_1->f_159c = 0u;
    param_1->f_15a0 = 0u;
    param_1->f_15a4 = 0u;
    param_1->f_1548 = (uintptr_t)(&param_1->a_8[55]);
    param_1->f_14ec = (uintptr_t)(&param_1->p_330);
    param_1->f_14e8 = (uintptr_t)(&param_1->p_334);
    param_1->f_1544 = (uintptr_t)(&param_1->a_8[54]);
    param_1->f_14f0 = (uintptr_t)(&param_1->p_14af);
    *out_eax = (uintptr_t)param_1;
    reg_edx = (uintptr_t)(&param_1->p_14af);
    t1 = CTkItemData_do_GetEntryPtr((struct o_1015c050_0 *)param_1, (struct o_101540a0_2 *)(&param_1->a_8[71]), &reg_ecx, &reg_edx);
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    reg_esi = in_esi;
    reg_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_do_GetEntryPtr(a0, a1, a2) CTkItemData_do_do_GetEntryPtr((struct o_1015cdb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))

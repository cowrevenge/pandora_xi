/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110180 */
#define XI_TYPED
#include "FDtLink_writeSection_10110180.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780_10112780.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810_10112810.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880_10112880.h"

uint32_t FDtLink_writeSection(struct o_10110180_0 *self, void *arg1, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = self->a_0[1].a_0[0].f_0;
    (XI_AT(-32) FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810((uintptr_t)(&g_1036bf2c), t1, arg1, 1u, (uintptr_t)(&g_1036bf24), 0u, 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    if (self->f_8 != 1u)
    {
        eax = self->f_8;
        if (((uint32_t)eax) == 2u)
        {
            eax = (uintptr_t)(&g_1036bf70);
        }
        else
        {
            eax = (uintptr_t)(&g_1036a198);
        }
    }
    else
    {
        eax = (uintptr_t)(&g_1036bf78);
    }
    t2 = self->f_14;
    t3 = self->f_c;
    t4 = self->f_10;
    *out_edx = t3;
    (XI_AT(-36) FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880(t4, t3, t2, arg1, 2u, eax, 0u, 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-28) FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780((void *)self, (uintptr_t)(&g_1036bf2c), arg1, 1u, (uintptr_t)(&g_1036bf28), 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtLink_writeSection(a0, a1, a2, a3) (XI_SP(a2) FDtLink_writeSection((struct o_10110180_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))

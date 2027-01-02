/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8b50 */
#define XI_TYPED
#include "sqimImageSGIDestroy_102a8b50.h"
#include "sqMemFree_10276110.h"

uint32_t sqimImageSGIDestroy(void *self, struct o_102a8b50_1 *arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = arg1->f_18;
    reg_eax = t1;
    *out_ecx = (uintptr_t)self;
    t2 = (uint32_t)(XI_AT(-20) sqMemFree(t1, (uintptr_t)(&g_103be560), 0xcfu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (uint32_t)(*out_ecx);
    eax = t2;
    ecx = t3;
    if ((arg1->f_2 & 0xff00u) == 0x100u)
    {
        ecx = arg1->f_2 & 0xff00u;
        t4 = arg1->f_20;
        *out_ecx = ecx;
        *out_edx = t4;
        (XI_AT(-20) sqMemFree(t4, (uintptr_t)(&g_103be560), 0xd1u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ecx = t5;
        edx = t6;
        t7 = arg1->f_24;
        reg_eax = t7;
        t8 = (uint32_t)(XI_AT(-32) sqMemFree(t7, (uintptr_t)(&g_103be560), 0xd2u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        eax = t8;
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimImageSGIDestroy(a0, a1, a2, a3, a4) (XI_SP(a2) sqimImageSGIDestroy((void *)(uintptr_t)(a0), (struct o_102a8b50_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

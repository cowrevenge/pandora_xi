/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015c690 */
#define XI_TYPED
#include "CTkItemData_do_do_GetEntryPtr_a_f_1015c690.h"

/* not converted yet: CTkItemData_do_GetEntryPtr_a */
#ifdef XI_JUDGE32
#include "CTkItemData_do_GetEntryPtr_a_1015be00.h"
#ifdef XI_STACK
#define CTkItemData_do_GetEntryPtr_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (CTkItemData_do_GetEntryPtr_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define CTkItemData_do_GetEntryPtr_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (CTkItemData_do_GetEntryPtr_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void CTkItemData_do_GetEntryPtr_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_do_GetEntryPtr_a(sp, ...) (CTkItemData_do_GetEntryPtr_a)(__VA_ARGS__)
#endif
uintptr_t CTkItemData_do_do_GetEntryPtr_a_f(struct o_1015c690_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    param_1->f_14b8 = (uintptr_t)(&param_1->p_b0);
    param_1->f_14bc = (uintptr_t)(&param_1->p_b4);
    param_1->f_14c0 = (uintptr_t)(&param_1->a_b8[0]);
    param_1->f_14b4 = (uintptr_t)(((unsigned char *)&param_1->a_b8[0] + 2));
    param_1->f_14c4 = (uintptr_t)(((unsigned char *)&param_1->a_b8[1] + 2));
    param_1->f_14d0 = (uintptr_t)(&param_1->a_b8[2]);
    param_1->f_14d8 = (uintptr_t)(&param_1->a_b8[3]);
    param_1->f_14dc = (uintptr_t)(&param_1->a_b8[4]);
    param_1->f_14fc = (uintptr_t)(&param_1->a_b8[6]);
    param_1->f_1500 = (uintptr_t)(((unsigned char *)&param_1->a_b8[6] + 2));
    param_1->f_1504 = (uintptr_t)(&param_1->a_b8[7]);
    param_1->f_14e4 = (uintptr_t)(((unsigned char *)&param_1->a_b8[7] + 2));
    param_1->f_14f4 = (uintptr_t)(&param_1->a_b8[1]);
    param_1->f_151c = (uintptr_t)(&param_1->a_b8[9]);
    param_1->f_1520 = (uintptr_t)(((unsigned char *)&param_1->a_b8[9] + 1));
    param_1->f_14d4 = (uintptr_t)(((unsigned char *)&param_1->a_b8[2] + 2));
    param_1->f_1524 = (uintptr_t)(((unsigned char *)&param_1->a_b8[9] + 2));
    param_1->f_1528 = (uintptr_t)(&param_1->a_b8[10]);
    param_1->f_14e0 = (uintptr_t)(&param_1->a_b8[5]);
    param_1->f_1534 = (uintptr_t)(&param_1->a_b8[11]);
    param_1->f_154c = (uintptr_t)(((unsigned char *)&param_1->a_b8[11] + 3));
    param_1->f_14f8 = 0u;
    param_1->f_1508 = 0u;
    param_1->f_1538 = 0u;
    param_1->f_153c = 0u;
    param_1->f_1540 = 0u;
    param_1->f_1544 = 0u;
    param_1->f_1548 = 0u;
    param_1->f_152c = 0u;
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
    param_1->f_1584 = (uintptr_t)(&param_1->a_b8[12]);
    param_1->f_1550 = (uintptr_t)(((unsigned char *)&param_1->a_b8[11] + 2));
    param_1->f_159c = (uintptr_t)(((unsigned char *)&param_1->a_b8[12] + 1));
    param_1->f_15a0 = (uintptr_t)(((unsigned char *)&param_1->a_b8[12] + 2));
    param_1->f_15a4 = (uintptr_t)(((unsigned char *)&param_1->a_b8[12] + 3));
    param_1->f_14e8 = (uintptr_t)(&param_1->p_334);
    param_1->f_14ec = (uintptr_t)(&param_1->p_330);
    param_1->f_14f0 = (uintptr_t)(&param_1->p_14af);
    reg_eax = (uintptr_t)(&param_1->f_ec);
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)(&param_1->p_330);
        t1 = (CTkItemData_do_GetEntryPtr_a(-24, 0x0u, (uintptr_t)param_1, (uintptr_t)(&param_1->f_ec), 1u, 0u, reg_ebp, reg_ebx, reg_edi, (uintptr_t)(&param_1->p_14af), reg_esi, in_zf, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    param_1->f_1518 = (uintptr_t)(&param_1->a_b8[8]);
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_edx = edx;
    return eax;
}

#undef CTkItemData_do_GetEntryPtr_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_do_GetEntryPtr_a_f(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkItemData_do_do_GetEntryPtr_a_f((struct o_1015c690_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b900 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_do__strcmpi_wrapper_1006b900.h"
#include "script_do__strcmpi_1006b940.h"

uintptr_t script_do__strcmpi_wrapper(struct o_1006b900_0 *self, struct x_menu_conf1 *arg1, struct o_10005a40_v6732 *arg2, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1006b900_t3 *t3;
    uint32_t zf;
    t1 = (XI_AT(-20) script_do__strcmpi(self, arg1, 0, in_df, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        eax = 0u;
        edx = t1;
    }
    else
    {
        ecx = t2;
        edx = t1;
        edi = (uintptr_t)arg1;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t3 = (struct o_1006b900_t3 *)(((unsigned char *)(self->f_4) - 1 + ((int32_t)(~((uint32_t)ecx))) * XI_BY(1, 5)));
        arg2->f_0 = (uintptr_t)t3;
        eax = edx;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do__strcmpi_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) script_do__strcmpi_wrapper((struct o_1006b900_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

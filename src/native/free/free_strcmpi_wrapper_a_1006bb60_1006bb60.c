/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bb60 */
#define XI_TYPED
#include "free_strcmpi_wrapper_a_1006bb60_1006bb60.h"

void free_strcmpi_wrapper_a_1006bb60(struct o_1006bb60_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if (param_2 != 0u)
    {
        goto L_1006bb70;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_1006bb70:;
    if (param_1->f_0 == 0u)
    {
        eax = param_1->f_0;
        edx = in_edx;
        goto L_1006bb92;
    }
    eax = param_1->f_0;
    ecx = self;
    edx = in_edx;
    esi = (uintptr_t)param_1;
L_1006bb7a:;
    *out_eax = (uint32_t)eax;
    t1 = XI_CALL((uintptr_t)c_10314060, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)((uint32_t)eax), (uintptr_t)param_2);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax == 0)
    {
        goto L_1006bb98;
    }
    if (((struct o_1006af00_v40 *)esi)[1].f_0 != 0u)
    {
        eax = ((struct o_1006af00_v40 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_1006af00_v40 *)esi) + (1)));
        goto L_1006bb7a;
    }
    eax = ((struct o_1006af00_v40 *)esi)[1].f_0;
L_1006bb92:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_1006bb98:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = ((struct o_1006af00_v40 *)esi)->f_4;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_strcmpi_wrapper_a_1006bb60(a0, a1, a2, a3, a4) free_strcmpi_wrapper_a_1006bb60((struct o_1006bb60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

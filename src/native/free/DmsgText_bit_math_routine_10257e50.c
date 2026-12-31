/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257e50 */
#define XI_TYPED
#include "DmsgText_bit_math_routine_10257e50.h"
#include "operator_delete_10311bf0.h"

uint32_t DmsgText_bit_math_routine(uintptr_t self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_10257e50_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uintptr_t)((struct o_10257e50_0 *)self)->f_14 == ((struct o_10257e50_0 *)self)->f_18)
    {
        ecx = self;
        edx = in_edx;
        goto L_10257e95;
    }
    ecx = self;
    edx = in_edx;
    ebp = ((struct o_10257e50_0 *)self)->f_18;
    esi = (uintptr_t)((struct o_10257e50_0 *)self)->f_14;
L_10257e62:;
    if (((struct o_10257e50_v2 *)esi)->f_4 != 0)
    {
        eax = (uintptr_t)((struct o_10257e50_v2 *)esi)->f_4;
        if (((uint8_t *)eax)[-1] == 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t *)eax)[-1];
            eax = (uintptr_t)(((uint8_t *)eax) + (-1));
            goto L_10257e7c;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t *)eax)[-1];
        eax = (uintptr_t)(((uint8_t *)eax) + (-1));
        if (((uint8_t)((uint32_t)ecx)) == 0xffu)
        {
            goto L_10257e7c;
        }
        *((uint8_t *)eax) = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)ecx)) - 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) - 1u));
    }
L_10257e85:;
    ((struct o_10257e50_v2 *)esi)->f_4 = 0;
    ((struct o_10257e50_v2 *)esi)->f_8 = 0u;
    ((struct o_10257e50_v2 *)esi)->f_c = 0u;
    if ((uintptr_t)((((struct o_10257e50_v2 *)esi) + (1))) != ebp)
    {
        esi = (uintptr_t)((((struct o_10257e50_v2 *)esi) + (1)));
        goto L_10257e62;
    }
L_10257e95:;
    t3 = ((struct o_10257e50_0 *)self)->f_14;
    *out_eax = (uintptr_t)t3;
    t4 = (uint32_t)(XI_AT(-24) operator_delete((uintptr_t)t3, out_eax, out_ecx));
    t5 = (uint32_t)(*out_edx);
    ((struct o_10257e50_0 *)self)->f_14 = 0;
    ((struct o_10257e50_0 *)self)->f_18 = 0u;
    ((struct o_10257e50_0 *)self)->f_1c = 0u;
    t6 = ((struct o_10257e50_0 *)self)->f_4;
    t7 = (uint32_t)(XI_AT(-24) operator_delete(t6, out_eax, out_ecx));
    t8 = (uint32_t)(*out_edx);
    ((struct o_10257e50_0 *)self)->f_4 = 0u;
    ((struct o_10257e50_0 *)self)->f_8 = 0u;
    ((struct o_10257e50_0 *)self)->f_c = 0u;
    *out_edx = t8;
    return t7;
L_10257e7c:;
    (XI_AT(-28) operator_delete(eax, out_eax, out_ecx));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    ecx = t1;
    edx = t2;
    goto L_10257e85;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_bit_math_routine(a0, a1, a2, a3, a4, a5) (XI_SP(a2) DmsgText_bit_math_routine((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

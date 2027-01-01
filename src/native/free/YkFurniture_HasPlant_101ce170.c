/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce170 */
#define XI_TYPED
#include "YkFurniture_HasPlant_101ce170.h"
#include "YkFurniture_CanBePut_101cebf0.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YkFurniture_HasPlant(uint32_t pnx_entry, struct o_101ce170_1 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_101ce170_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10119110_v174 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_101ce170_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_esi = l_c.f_0;
            goto E_101ce191;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_esi = l_c.f_0;
            goto E_101ce193;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_esi = l_c.f_0;
            goto E_101ce19e;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_esi = l_c.f_0;
            goto E_101ce1a7;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ce1ab;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ce1b1;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ce1cb;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ce1cd;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ce1d8;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_esi = l_c.f_0;
            goto E_101ce1d9;
        default:
            break;
    }
    t1 = (in_eax & 0xffffff00u) | self->f_5;
    t2 = self->f_10;
    *out_eax = t1;
    *out_ecx = t2;
    *out_edx = in_edx;
    t3 = ((struct o_101ce170_t3 *)CTkInspect_fn_100eb490(t2, t1, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3->f_10 == 0u)
    {
        eax = (uintptr_t)(&t3->f_10);
        edx = t5;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = (uintptr_t)(&t3->f_10);
        edx = t5;
    E_101ce191:;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
E_101ce193:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
    }
    else
    {
        edx = t7;
    E_101ce19e:;
        if (((int32_t)self->f_6c) <= 0)
        {
            eax = self->f_6c;
        }
        else
        {
        E_101ce1a7:;
            ebp = 0u;
            edi = (uintptr_t)(&self->f_70);
        L_101ce1ab:;
        E_101ce1ab:;
            if (((struct o_100013c0_t3 *)edi)->f_0 != 0u)
            {
                eax = ((struct o_100013c0_t3 *)edi)->f_0;
            E_101ce1b1:;
                t8 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101ce170_v78 *)eax)->f_5;
                t9 = ((struct o_101ce170_v78 *)eax)->f_10;
                *out_eax = eax;
                *out_ecx = t9;
                *out_edx = t8;
                t10 = ((struct o_10119110_v174 *)CTkInspect_fn_100eb490(t9, t8, out_edx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (t10->f_10 == 0u)
                {
                    edx = t12;
                }
                else
                {
                    edx = t12;
                E_101ce1cb:;
                    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                }
            }
        E_101ce1cd:;
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)self->f_6c))
            {
                ebp = (uint32_t)ebp + 1u;
                edi = (uint32_t)edi + 4u;
                goto L_101ce1ab;
            }
            eax = self->f_6c;
        E_101ce1d8:;
        }
    }
E_101ce1d9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef CTkInspect_fn_100eb490
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_HasPlant(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkFurniture_HasPlant(((a0) == 0x101ce191u ? 1u : (a0) == 0x101ce193u ? 2u : (a0) == 0x101ce19eu ? 3u : (a0) == 0x101ce1a7u ? 4u : (a0) == 0x101ce1abu ? 5u : (a0) == 0x101ce1b1u ? 6u : (a0) == 0x101ce1cbu ? 7u : (a0) == 0x101ce1cdu ? 8u : (a0) == 0x101ce1d8u ? 9u : (a0) == 0x101ce1d9u ? 10u : 0u), (struct o_101ce170_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_101ce170_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))

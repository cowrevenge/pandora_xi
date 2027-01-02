/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253e90 */
#define XI_TYPED
#include "XiPng_read_header_10253e90.h"
#include "Mem_AllocObject_10028640.h"

uintptr_t XiPng_read_header(uint32_t pnx_entry, uintptr_t *arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_1001a8e0_13 *machine_edi, struct o_10253e90_10 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10253e90_12 *t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1001a8e0_13 *t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253ebf;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253ef1;
        case 3:
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253ef7;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253efa;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f1d;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f25;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f29;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f37;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f3c;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f44;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f49;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f51;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f54;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f5d;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f70;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10253f77;
        default:
            break;
    }
    t1 = ((struct o_10253e90_12 *)arg_0x4);
    *arg2 = 0u;
    t2 = (((uint32_t)t1->f_c * 4u) + (uint32_t)t1->f_18) + 0x3du;
    t3 = t1->f_18;
    t4 = ((struct o_1001a8e0_13 *)(XI_AT(-20) Mem_AllocObject(t1->f_c, t2, 4u, t3, out_ecx, out_edx)));
    t5 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        edx = t5;
        esi = (uintptr_t)t1;
        edi = (uintptr_t)t4;
    E_10253ebf:;
        ((struct o_10253e90_v126 *)edi)->f_0 = (uint8_t)0x30u;
        ((struct o_10253e90_v126 *)edi)->f_15 = (uint32_t)((struct o_10253e90_v128 *)esi)->f_0;
        t6 = (uint32_t)((struct o_10253e90_v128 *)esi)->f_4;
        ((struct o_10253e90_v126 *)edi)->f_19 = t6;
        ((struct o_10253e90_v126 *)edi)->f_1f = (uint16_t)((struct o_10253e90_v128 *)esi)->f_8_2;
        ((struct o_10253e90_v126 *)edi)->f_35 = 0x20u;
        ((struct o_10253e90_v126 *)edi)->f_39 = (uint8_t)9u;
        t7 = ((struct o_10253e90_v128 *)esi)->f_c;
        arg_0x4 = (uintptr_t)(&((struct o_10253e90_v126 *)edi)->p_3d);
        if (t7 == 0)
        {
            edx = t7;
            ebx = (uintptr_t)(&((struct o_10253e90_v126 *)edi)->p_3d);
        }
        else
        {
            ecx = (uintptr_t)(&((struct o_10253e90_v126 *)edi)->p_3d);
            edx = t7;
            ebx = (uintptr_t)(&((struct o_10253e90_v126 *)edi)->p_3d);
        E_10253ef1:;
            if (edx != 0)
            {
            E_10253ef7:;
                eax = 0u;
                edx = 0u;
            L_10253efa:;
            E_10253efa:;
                ((struct o_10094190_v347 *)ecx)->f_2 = (uint8_t)(*(uint8_t *)(edx + ((struct o_10253e90_v147 *)esi)->f_1c));
                ((struct o_10094190_v347 *)ecx)->f_1 = (uint8_t)(*(uint8_t *)(edx + ((struct o_10253e90_v147 *)esi)->f_1c + 1));
                t8 = ((struct o_10253e90_v147 *)esi)->f_1c;
                t9 = *(uint8_t *)(edx + ((struct o_10253e90_v147 *)esi)->f_1c + 2);
                ((struct o_10094190_v347 *)ecx)->f_0 = (uint8_t)((uint8_t)t9);
                if (((struct o_10253e90_v147 *)esi)->f_28 == 0)
                {
                E_10253f25:;
                    ((struct o_1003e660_0 *)ecx)->f_3 = (uint8_t)0x80u;
                }
                else
                {
                    ebx = ((uint32_t)t8 & 0xffffff00u) | t9;
                    ebp = ((struct o_10253e90_v147 *)esi)->f_28;
                E_10253f1d:;
                    ((struct o_1003e660_0 *)ecx)->f_3 = (uint8_t)(*(uint8_t *)(eax + ebp));
                }
            E_10253f29:;
                if (((uint32_t)eax + 1u) < (uint32_t)((struct o_10253e90_v147 *)esi)->f_c)
                {
                    eax = (uint32_t)eax + 1u;
                    ecx = (uint32_t)ecx + 4u;
                    edx = (uint32_t)edx + 3u;
                    goto L_10253efa;
                }
                edx = (uint32_t)edx + 3u;
            E_10253f37:;
                ebx = arg_0x4;
            }
        E_10253f3c:;
            if (((struct o_10253e90_v171 *)esi)->f_8 == 4u)
            {
            E_10253f51:;
                ebx = (uint32_t)ebx + 0x40u;
            }
            else
            {
                eax = ((struct o_10253e90_v171 *)esi)->f_8;
            E_10253f44:;
                if (eax == 8u)
                {
                E_10253f49:;
                    ebx = (uint32_t)ebx + 0x400u;
                }
            }
        }
    E_10253f54:;
        if (((struct o_10253e90_v176 *)esi)->f_18 == 0)
        {
            goto L_10253f70;
        }
        eax = 0u;
    L_10253f5d:;
    E_10253f5d:;
        t10 = *(uint8_t *)(eax + ((struct o_10253e90_v178 *)esi)->f_24);
        *(uint8_t *)(eax + ebx) = (uint8_t)((uint8_t)t10);
        if (((uint32_t)eax + 1u) < (uint32_t)((struct o_10253e90_v178 *)esi)->f_18)
        {
            eax = (uint32_t)eax + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | t10;
            goto L_10253f5d;
        }
    L_10253f70:;
    E_10253f70:;
        *arg2 = edi;
    }
E_10253f77:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_read_header(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) XiPng_read_header(((a0) == 0x10253ebfu ? 1u : (a0) == 0x10253ef1u ? 2u : (a0) == 0x10253ef7u ? 3u : (a0) == 0x10253efau ? 4u : (a0) == 0x10253f1du ? 5u : (a0) == 0x10253f25u ? 6u : (a0) == 0x10253f29u ? 7u : (a0) == 0x10253f37u ? 8u : (a0) == 0x10253f3cu ? 9u : (a0) == 0x10253f44u ? 10u : (a0) == 0x10253f49u ? 11u : (a0) == 0x10253f51u ? 12u : (a0) == 0x10253f54u ? 13u : (a0) == 0x10253f5du ? 14u : (a0) == 0x10253f70u ? 15u : (a0) == 0x10253f77u ? 16u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_1001a8e0_13 *)(uintptr_t)(a9), (struct o_10253e90_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))

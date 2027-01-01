/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef9c0 */
#define XI_TYPED
#include "D3DX_png_read_rows_102ef9c0.h"

uintptr_t D3DX_png_read_rows(uint32_t pnx_entry, void *self, uintptr_t arg4, uint32_t arg1, struct o_10001e70_v187 *arg2, struct o_10001e70_v187 *arg3, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ef9d0;
        case 2:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ef9d4;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ef9db;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ef9f5;
        case 5:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ef9f7;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ef9fe;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102efa13;
        case 8:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102efa15;
        case 9:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102efa19;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102efa20;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102efa35;
        default:
            break;
    }
    if (arg2 == 0)
    {
    E_102efa15:;
        if (arg3 == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
        E_102efa19:;
            if (arg4 == 0)
            {
                eax = in_eax;
                edx = in_edx;
                goto L_102efa35;
            }
            eax = in_eax;
            ecx = (uintptr_t)self;
            edx = in_edx;
            esi = arg4;
            edi = (uintptr_t)arg3;
        L_102efa20:;
        E_102efa20:;
            *out_ebx = in_ebx;
            *out_eax = eax;
            t7 = XI_CALL_AT(-16, (uintptr_t)c_102ef619, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 3u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)(*((uint32_t *)edi)));
            t8 = (uintptr_t)((void *)(*out_ecx));
            t9 = (uint32_t)(*out_edx);
            if (esi != 1u)
            {
                eax = t7;
                ecx = t8;
                edx = t9;
                esi = (uint32_t)esi - 1u;
                edi = (uintptr_t)(((uint32_t *)edi) + (1));
                goto L_102efa20;
            }
            eax = t7;
            edx = t9;
        }
    }
    else
    {
    E_102ef9d0:;
        if (arg3 == 0)
        {
        E_102ef9f7:;
            if (arg4 == 0)
            {
                eax = in_eax;
                edx = in_edx;
                goto L_102efa35;
            }
            eax = in_eax;
            ecx = (uintptr_t)self;
            edx = in_edx;
            esi = (uintptr_t)arg2;
            edi = arg4;
        L_102ef9fe:;
        E_102ef9fe:;
            *out_ebx = in_ebx;
            *out_eax = eax;
            t4 = XI_CALL_AT(-16, (uintptr_t)c_102ef619, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 3u, (uintptr_t)arg1, (uintptr_t)(*((uint32_t *)esi)), (uintptr_t)0u);
            t5 = (uintptr_t)((void *)(*out_ecx));
            t6 = (uint32_t)(*out_edx);
            if (edi != 1u)
            {
                eax = t4;
                ecx = t5;
                edx = t6;
                esi = (uintptr_t)(((uint32_t *)esi) + (1));
                edi = (uint32_t)edi - 1u;
                goto L_102ef9fe;
            }
            eax = t4;
            edx = t6;
        E_102efa13:;
        }
        else
        {
        E_102ef9d4:;
            if (arg4 == 0)
            {
                eax = in_eax;
                edx = in_edx;
                goto L_102efa35;
            }
            edx = in_edx;
            ebx = arg4;
            esi = (uintptr_t)arg2;
            edi = (uintptr_t)arg3;
        L_102ef9db:;
        E_102ef9db:;
            *out_ebx = ebx;
            *out_eax = *((uint32_t *)esi);
            t1 = *((uint32_t *)esi);
            t2 = XI_CALL_AT(-16, (uintptr_t)c_102ef619, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(*((uint32_t *)edi)), (uintptr_t)edx, 3u, (uintptr_t)arg1, (uintptr_t)t1, (uintptr_t)(*((uint32_t *)edi)));
            t3 = (uint32_t)(*out_edx);
            if (ebx != 1u)
            {
                edx = t3;
                ebx = (uint32_t)ebx - 1u;
                esi = (uintptr_t)(((uint32_t *)esi) + (1));
                edi = (uintptr_t)(((uint32_t *)edi) + (1));
                goto L_102ef9db;
            }
            eax = t2;
            edx = t3;
        E_102ef9f5:;
        }
    }
L_102efa35:;
E_102efa35:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_read_rows(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) D3DX_png_read_rows(((a0) == 0x102ef9d0u ? 1u : (a0) == 0x102ef9d4u ? 2u : (a0) == 0x102ef9dbu ? 3u : (a0) == 0x102ef9f5u ? 4u : (a0) == 0x102ef9f7u ? 5u : (a0) == 0x102ef9feu ? 6u : (a0) == 0x102efa13u ? 7u : (a0) == 0x102efa15u ? 8u : (a0) == 0x102efa19u ? 9u : (a0) == 0x102efa20u ? 10u : (a0) == 0x102efa35u ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_10001e70_v187 *)(uintptr_t)(a4), (struct o_10001e70_v187 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed879 */
#define XI_TYPED
#include "D3DX_jpeg_start_decompress_102ed879.h"
#include "D3DX_jinit_master_decompress_102f6f8f.h"
#include "D3DX_output_pass_setup_102ed5d8.h"

uintptr_t D3DX_jpeg_start_decompress(uint32_t pnx_entry, struct o_100141c0_0 *self, struct o_102ed879_2 *arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    struct o_102ed879_v159 *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    struct o_102ed879_v97 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_100141c0_0 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed887;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed894;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed89f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8a6;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8b0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8bc;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8c3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8c7;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8d5;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8da;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8e1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8e6;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8eb;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed8f9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed906;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed90a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed915;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed91c;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ed933;
        default:
            break;
    }
    if (arg1->f_10 != 0xcau)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102ed8a6;
    }
E_102ed887:;
    *out_eax = in_eax;
    t1 = ((XI_AT(-12) D3DX_jinit_master_decompress((void *)self, (struct o_102f6f8f_1 *)arg1, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (arg1->f_40 == 0u)
    {
        edx = t2;
        goto L_102ed89f;
    }
    eax = t1;
    edx = t2;
E_102ed894:;
    arg1->f_10 = 0xcfu;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_102ed89f:;
E_102ed89f:;
    arg1->f_10 = 0xcbu;
    ecx = (uintptr_t)arg1;
L_102ed8a6:;
E_102ed8a6:;
    if (arg1->f_10 != 0xcbu)
    {
        eax = arg1->f_10;
        goto L_102ed915;
    }
E_102ed8b0:;
    if (arg1->f_18c->f_10 == 0u)
    {
        goto L_102ed90a;
    }
L_102ed8bc:;
E_102ed8bc:;
    if (arg1->f_8 != 0)
    {
        eax = (uintptr_t)arg1->f_8;
    E_102ed8c3:;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10004ed0_0 *)eax)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t3 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t3;
    }
E_102ed8c7:;
    *out_eax = (uintptr_t)arg1->f_18c;
    *out_edx = edx;
    t4 = arg1->f_18c;
    t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t6 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t6;
        goto L_102ed906;
    }
    eax = t5;
    edx = t6;
E_102ed8d5:;
    if (eax == 2u)
    {
        ecx = (uintptr_t)arg1;
        goto L_102ed90a;
    }
E_102ed8da:;
    if (arg1->f_8 == 0)
    {
        ecx = (uintptr_t)arg1->f_8;
    }
    else
    {
        ecx = (uintptr_t)arg1->f_8;
    E_102ed8e1:;
        if (eax == 3u)
        {
            goto L_102ed8eb;
        }
    E_102ed8e6:;
        if (eax != 1u)
        {
            goto L_102ed8bc;
        }
    L_102ed8eb:;
    E_102ed8eb:;
        ((struct o_100215c0_v83 *)ecx)->f_4 = (uint32_t)((uint32_t)((struct o_100215c0_v83 *)ecx)->f_4 + 1u);
        if (((int32_t)arg1->f_8->f_4) < ((int32_t)arg1->f_8->f_8))
        {
            ecx = arg1->f_8->f_8;
        }
        else
        {
            eax = (uintptr_t)arg1->f_8;
            ecx = arg1->f_8->f_8;
        E_102ed8f9:;
            t7 = (uint32_t)ecx + arg1->f_118;
            ((struct o_100c3200_0 *)eax)->f_8 = t7;
            edx = t7;
        }
    }
    goto L_102ed8bc;
L_102ed906:;
E_102ed906:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102ed90a:;
E_102ed90a:;
    t8 = arg1->f_7c;
    arg1->f_84 = t8;
    eax = t8;
L_102ed933:;
E_102ed933:;
    *out_esi = (uintptr_t)arg1;
    *out_eax = eax;
    t13 = (XI_AT(-8) D3DX_output_pass_setup(0u, ((struct o_100141c0_0 *)ecx), (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), (struct o_102ed5d8_8 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    t14 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return t13;
L_102ed915:;
E_102ed915:;
    if (eax != 0xccu)
    {
    E_102ed91c:;
        arg1->f_0->f_14 = 0x12u;
        t9 = arg1->f_10;
        arg1->f_0->f_18 = t9;
        *out_eax = (uintptr_t)arg1->f_0;
        *out_edx = edx;
        t10 = arg1->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)t10->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t12 = (uint32_t)(*out_edx);
        eax = t11;
        ecx = (uintptr_t)arg1;
        edx = t12;
    }
    goto L_102ed933;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_start_decompress(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DX_jpeg_start_decompress(((a0) == 0x102ed887u ? 1u : (a0) == 0x102ed894u ? 2u : (a0) == 0x102ed89fu ? 3u : (a0) == 0x102ed8a6u ? 4u : (a0) == 0x102ed8b0u ? 5u : (a0) == 0x102ed8bcu ? 6u : (a0) == 0x102ed8c3u ? 7u : (a0) == 0x102ed8c7u ? 8u : (a0) == 0x102ed8d5u ? 9u : (a0) == 0x102ed8dau ? 10u : (a0) == 0x102ed8e1u ? 11u : (a0) == 0x102ed8e6u ? 12u : (a0) == 0x102ed8ebu ? 13u : (a0) == 0x102ed8f9u ? 14u : (a0) == 0x102ed906u ? 15u : (a0) == 0x102ed90au ? 16u : (a0) == 0x102ed915u ? 17u : (a0) == 0x102ed91cu ? 18u : (a0) == 0x102ed933u ? 19u : 0u), (struct o_100141c0_0 *)(uintptr_t)(a1), (struct o_102ed879_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10308374 */
#define XI_TYPED
#include "D3DX_start_pass_1_quant_10308374.h"
#include "D3DX_alloc_fs_workspace_1030833e.h"
#include "D3DX_jzero_far_102f595e.h"

/* not converted yet: D3DX_create_colorindex */
#ifdef XI_JUDGE32
#include "D3DX_create_colorindex_10307c69.h"
#ifdef XI_STACK
#define D3DX_create_colorindex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (D3DX_create_colorindex)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define D3DX_create_colorindex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (D3DX_create_colorindex)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void D3DX_create_colorindex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_create_colorindex(sp, ...) (D3DX_create_colorindex)(__VA_ARGS__)
#endif
/* not converted yet: D3DX_create_odither_tables */
#ifdef XI_JUDGE32
#include "D3DX_create_odither_tables_10307df6.h"
#ifdef XI_STACK
#define D3DX_create_odither_tables(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (D3DX_create_odither_tables)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define D3DX_create_odither_tables(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (D3DX_create_odither_tables)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void D3DX_create_odither_tables(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_create_odither_tables(sp, ...) (D3DX_create_odither_tables)(__VA_ARGS__)
#endif
uintptr_t D3DX_start_pass_1_quant(uint32_t pnx_entry, void *self, struct o_10308374_2 *arg1, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t machine_ebp, struct o_10001e70_v187 **machine_ebx, struct o_10308374_12 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_10001e70_v187 *t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_10308374_v109 *t2;
    uintptr_t t3;
    struct o_101f2bb0_v462 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_1030839b;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_1030839e;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_103083a1;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_103083b5;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_103083c7;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_103083cc;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_103083da;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_103083ed;
        case 9:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_103083ef;
        case 10:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_103083f5;
        case 11:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_103083fe;
        case 12:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10308405;
        case 13:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_1030840e;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10308415;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_1030841a;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10308423;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10308429;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10308432;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10308439;
        default:
            break;
    }
    t1 = arg1->f_1a4->f_10;
    t2 = arg1->f_1a4;
    arg1->f_74 = t1;
    t3 = t2->f_14;
    arg1->f_70 = t3;
    if (arg1->f_4c == 0)
    {
        eax = arg1->f_4c;
        edi = (uintptr_t)t2;
    E_10308423:;
        if (arg1->f_64 != 3u)
        {
        E_10308432:;
            ((struct o_1001b0f0_v31 *)edi)->f_4 = (uintptr_t)c_10307ebb;
            edx = in_edx;
        }
        else
        {
        E_10308429:;
            ((struct o_1001b0f0_v31 *)edi)->f_4 = (uintptr_t)c_10307f43;
            edx = in_edx;
        }
    }
    else
    {
        eax = arg1->f_4c;
        edi = (uintptr_t)t2;
    E_1030839b:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_103083ef:;
            if (arg1->f_64 != 3u)
            {
            E_103083fe:;
                ((struct o_1001b0f0_v31 *)edi)->f_4 = (uintptr_t)c_10307fd0;
            }
            else
            {
            E_103083f5:;
                ((struct o_1001b0f0_v31 *)edi)->f_4 = (uintptr_t)c_103080bb;
            }
        E_10308405:;
            t14 = ((struct o_10308374_v126 *)edi)->f_1c;
            ((struct o_10308374_v126 *)edi)->f_30 = 0u;
            if (((uint8_t)t14) != 0u)
            {
                ecx = (uintptr_t)self;
                edx = in_edx;
            }
            else
            {
            E_1030840e:;
                *out_eax = eax;
                {
                    l_10.f_0 = in_edi;
                    l_c = in_esi;
                    pnx_callee_eax = (*out_eax);
                    t15 = (D3DX_create_colorindex(-24, 0x0u, (uintptr_t)arg1, (uint32_t)(*out_ebp), in_cf, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), in_edx, (*out_esi), in_of, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                }
                t16 = (uint32_t)(*out_edx);
                eax = t15;
                ecx = (uintptr_t)arg1;
                edx = t16;
            }
        E_10308415:;
            if (((struct o_10308374_v158 *)edi)->f_34 == 0u)
            {
            E_1030841a:;
                *out_edi = (uintptr_t)arg1;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t17 = (D3DX_create_odither_tables(-20, 0x0u, (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
                }
                t18 = (uint32_t)(*out_edx);
                eax = t17;
                edx = t18;
            }
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_1030839e:;
            if (eax == 1u)
            {
                eax = (uint32_t)eax - 1u;
            E_103083b5:;
                ((struct o_10308374_v182 *)edi)->f_54 = (uint8_t)0u;
                t7 = ((struct o_10308374_v182 *)edi)->f_44;
                ((struct o_10308374_v182 *)edi)->f_4 = (uintptr_t)c_103081ba;
                if (t7 != 0)
                {
                    ecx = (uintptr_t)self;
                    edx = in_edx;
                    ebx = (uintptr_t)(&((struct o_10308374_v182 *)edi)->f_44);
                }
                else
                {
                    ebx = (uintptr_t)(&((struct o_10308374_v182 *)edi)->f_44);
                E_103083c7:;
                    *out_esi = (uintptr_t)arg1;
                    *out_eax = eax;
                    {
                        pnx_callee_eax = (*out_eax);
                        t8 = ((XI_AT(-20) D3DX_alloc_fs_workspace(0u, self, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), in_edx, (*out_esi), (uint32_t)(*out_ebp), (uintptr_t *)(*out_ebx), (uint32_t)(*out_edi), (struct o_1030833e_10 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
                    }
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    eax = t8;
                    ecx = t9;
                    edx = t10;
                }
            E_103083cc:;
                if (((int32_t)arg1->f_64) <= 0)
                {
                    goto L_10308439;
                }
                ebp = (arg1->f_5c * 2u) + 4u;
                edi = 0u;
            L_103083da:;
            E_103083da:;
                *out_eax = eax;
                *out_edx = edx;
                t11 = *((struct o_10001e70_v187 **)ebx);
                t12 = D3DX_jzero_far(t11, ebp);
                t13 = (*out_edx);
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_64))
                {
                    eax = t12;
                    ecx = ebp;
                    edx = t13;
                    ebx = (uintptr_t)(((struct o_10001e70_v187 **)ebx) + (1));
                    edi = (uint32_t)edi + 1u;
                    goto L_103083da;
                }
                eax = t12;
                edx = t13;
            E_103083ed:;
            }
            else
            {
            E_103083a1:;
                arg1->f_0->f_14 = 0x2fu;
                *out_eax = (uintptr_t)arg1->f_0;
                *out_edx = in_edx;
                t4 = arg1->f_0;
                t5 = XI_CALL_AT(-16, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    }
L_10308439:;
E_10308439:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef D3DX_create_colorindex
#undef D3DX_create_odither_tables
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass_1_quant(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) D3DX_start_pass_1_quant(((a0) == 0x1030839bu ? 1u : (a0) == 0x1030839eu ? 2u : (a0) == 0x103083a1u ? 3u : (a0) == 0x103083b5u ? 4u : (a0) == 0x103083c7u ? 5u : (a0) == 0x103083ccu ? 6u : (a0) == 0x103083dau ? 7u : (a0) == 0x103083edu ? 8u : (a0) == 0x103083efu ? 9u : (a0) == 0x103083f5u ? 10u : (a0) == 0x103083feu ? 11u : (a0) == 0x10308405u ? 12u : (a0) == 0x1030840eu ? 13u : (a0) == 0x10308415u ? 14u : (a0) == 0x1030841au ? 15u : (a0) == 0x10308423u ? 16u : (a0) == 0x10308429u ? 17u : (a0) == 0x10308432u ? 18u : (a0) == 0x10308439u ? 19u : 0u), (void *)(uintptr_t)(a1), (struct o_10308374_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (struct o_10001e70_v187 **)(uintptr_t)(a11), (struct o_10308374_12 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249af0 */
#define XI_TYPED
#include "bgm_stream_open_wave_file_10249af0.h"
#include "Allocator_Generic_10311bfb.h"
#include "bgm_stream_open_wave_file_inner_step_10248c00.h"
#include "bgm_stream_open_wave_file_step_fopen_10248e50.h"
#include "bgm_stream_read_wave_header_102495f0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "operator_delete_10311bf0.h"
#include "wave_read_loop_markers_10249150.h"

uintptr_t bgm_stream_open_wave_file(uint32_t pnx_entry, uintptr_t self, struct o_10249af0_2 *arg1, struct o_10249af0_3 *arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10003640_1 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10003640_1 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249b14;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249b1d;
        case 3:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249b23;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249b31;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249b37;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249b3d;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249b43;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249b49;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249b7c;
        case 10:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249bb3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249bc7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249bec;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c00;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c05;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c0b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c14;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c19;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c1f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c25;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c2b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c31;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c52;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10249c6c;
        default:
            break;
    }
    arg1->f_14 = 0xffffffffu;
    arg1->f_10 = 0xffffffffu;
    arg1->f_1c = 0;
    arg1->f_18 = 0u;
    if (arg3 != 0u)
    {
        goto L_10249bb3;
    }
E_10249b14:;
    if (arg2->f_0 != 0x52u)
    {
        goto L_10249b7c;
    }
E_10249b1d:;
    if (arg2->f_1 != 0x49u)
    {
        goto L_10249b7c;
    }
E_10249b23:;
    if (arg2->f_2 != 0x46u)
    {
        goto L_10249b7c;
    }
    if (arg2->f_3 != 0x46u)
    {
        goto L_10249b7c;
    }
E_10249b31:;
    if (arg2->f_8 != 0x57u)
    {
        goto L_10249b7c;
    }
E_10249b37:;
    if (arg2->f_9 != 0x41u)
    {
        goto L_10249b7c;
    }
E_10249b3d:;
    if (arg2->f_a != 0x56u)
    {
        goto L_10249b7c;
    }
E_10249b43:;
    if (arg2->f_b != 0x45u)
    {
        goto L_10249b7c;
    }
E_10249b49:;
    arg1->f_0 = 0u;
    t1 = ((((((((uint32_t)arg2->f_7) << 8u) | arg2->f_6) << 8u) | arg2->f_5) << 8u) | arg2->f_4) + 8u;
    bgm_stream_open_wave_file_inner_step(0u, (struct o_10248c00_1 *)arg1, (uintptr_t)arg2, t1, (*out_eax), (*out_ebp), (*out_ebx), (*out_ecx), (*out_edi), in_of, in_sf, in_zf, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1->f_1c;
L_10249b7c:;
E_10249b7c:;
    arg1->f_0 = 1u;
    t2 = ((((((((uint32_t)arg2->f_4) << 8u) | arg2->f_5) << 8u) | arg2->f_6) << 8u) | arg2->f_7) + 8u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) wave_read_loop_markers(0u, (void *)(*out_ecx), (struct o_10249150_2 *)arg1, (uintptr_t)arg2, 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10023290_v211 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1->f_1c;
L_10249bb3:;
E_10249bb3:;
    *out_eax = arg3;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t3 = ((struct o_10003640_1 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        goto L_10249c6c;
    }
    edx = t4;
    edi = (uintptr_t)t3;
E_10249bc7:;
    ((struct o_1000d950_0 *)edi)->f_0 = 0u;
    ((struct o_1000d950_0 *)edi)->f_4 = 0u;
    ((struct o_1000d950_0 *)edi)->f_8 = 0u;
    *out_eax = 0u;
    *out_ecx = (uintptr_t)((struct o_1000d950_0 *)edi);
    *out_edx = edx;
    {
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = ((XI_AT(-28) fn_1031201e((uintptr_t)arg2, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = t5;
    E_10249bec:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_10.f_0 = in_ebp;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t8 = (uint32_t)((XI_AT(-36) fn_103121bf(edi, 1u, 0xcu, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        *out_edi = edi;
        *out_ecx = t9;
        {
            l_20.f_0 = edi;
            l_1c.f_0 = 1u;
            t11 = (XI_AT(-40) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), t10, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        }
        t12 = (*out_ecx);
        t13 = (uint32_t)(*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
E_10249c00:;
    if ((*((uint8_t *)edi)) != 0x52u)
    {
        goto L_10249c52;
    }
E_10249c05:;
    if (((struct o_1005e290_0 *)edi)->f_1 != 0x49u)
    {
        goto L_10249c52;
    }
E_10249c0b:;
    if (((struct o_1003ebf0_v275 *)edi)->f_2 != 0x46u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
        ecx = ((uint32_t)ecx & 0xffffff00u) | 0x46u;
        goto L_10249c52;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
    ecx = ((uint32_t)ecx & 0xffffff00u) | 0x46u;
E_10249c14:;
    if (((struct o_1003e660_0 *)edi)->f_3 != ((uint8_t)ecx))
    {
        goto L_10249c52;
    }
E_10249c19:;
    if (((struct o_10065320_v1682 *)edi)->f_8 != 0x57u)
    {
        goto L_10249c52;
    }
E_10249c1f:;
    if (((struct o_100d2220_v29 *)edi)->f_9 != 0x41u)
    {
        goto L_10249c52;
    }
E_10249c25:;
    if (((struct o_1005e350_v2 *)edi)->f_a != 0x56u)
    {
        goto L_10249c52;
    }
E_10249c2b:;
    if (((struct o_100e2060_v1165 *)edi)->f_b != 0x45u)
    {
        goto L_10249c52;
    }
E_10249c31:;
    arg1->f_0 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-28) bgm_stream_open_wave_file_step_fopen(0u, (struct o_10248c00_1 *)arg1, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_sf, in_zf, (*out_ebx), (*out_edi), (struct o_10008020_16 *)(*out_esi), (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    (XI_AT(-24) operator_delete(edi, &pnx_callee_eax, out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1->f_1c;
L_10249c52:;
E_10249c52:;
    arg1->f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = (XI_AT(-28) bgm_stream_read_wave_header((struct o_102495f0_0 *)arg1, (struct o_10001520_v178 *)arg2, (*out_eax), (*out_ebp), (*out_eax), (*out_ebp), 0u, 0u, 0u, 0u, 0u, &pnx_callee_ebp));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    (XI_AT(-24) operator_delete(edi, &pnx_callee_eax, out_ecx));
L_10249c6c:;
E_10249c6c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1->f_1c;
}

#undef l_10
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_stream_open_wave_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) bgm_stream_open_wave_file(((a0) == 0x10249b14u ? 1u : (a0) == 0x10249b1du ? 2u : (a0) == 0x10249b23u ? 3u : (a0) == 0x10249b31u ? 4u : (a0) == 0x10249b37u ? 5u : (a0) == 0x10249b3du ? 6u : (a0) == 0x10249b43u ? 7u : (a0) == 0x10249b49u ? 8u : (a0) == 0x10249b7cu ? 9u : (a0) == 0x10249bb3u ? 10u : (a0) == 0x10249bc7u ? 11u : (a0) == 0x10249becu ? 12u : (a0) == 0x10249c00u ? 13u : (a0) == 0x10249c05u ? 14u : (a0) == 0x10249c0bu ? 15u : (a0) == 0x10249c14u ? 16u : (a0) == 0x10249c19u ? 17u : (a0) == 0x10249c1fu ? 18u : (a0) == 0x10249c25u ? 19u : (a0) == 0x10249c2bu ? 20u : (a0) == 0x10249c31u ? 21u : (a0) == 0x10249c52u ? 22u : (a0) == 0x10249c6cu ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10249af0_2 *)(uintptr_t)(a2), (struct o_10249af0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_10003640_1 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))

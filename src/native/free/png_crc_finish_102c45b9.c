/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c45b9 */
#define XI_TYPED
#include "png_crc_finish_102c45b9.h"
#include "png_chunk_error_102bca45.h"
#include "png_chunk_warning_102bcafa.h"
#include "png_crc_read_102c4595.h"

/* not converted yet: png_crc_error */
#ifdef XI_JUDGE32
#include "png_crc_error_102c4645.h"
#ifdef XI_STACK
#define png_crc_error(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(png_crc_error)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define png_crc_error(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(png_crc_error)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t png_crc_error(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define png_crc_error(sp, ...) (png_crc_error)(__VA_ARGS__)
#endif
uintptr_t png_crc_finish(uint32_t pnx_entry, void *self, struct o_102c45b9_2 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102c4595_1 *t1;
    struct o_102c4595_1 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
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
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c45cc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c45e3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c45e7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c45eb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c45fb;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c4606;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c4610;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c4616;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c461a;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c4620;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c462d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c4638;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c463f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c4641;
        default:
            break;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = arg2;
    edi = arg1->f_b0;
L_102c45e3:;
E_102c45e3:;
    if ((uint32_t)ebx > (uint32_t)edi)
    {
        goto L_102c45cc;
    }
E_102c45e7:;
    if (ebx != 0)
    {
    E_102c45eb:;
        t1 = arg1->f_ac;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t2 = ((XI_AT(-28) png_crc_read((struct o_102c4595_0 *)arg1, t1, ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
E_102c45fb:;
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t5 = png_crc_error(-20, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1);
    }
    t6 = (*out_edx);
    if (t5 == 0)
    {
        edx = t6;
    E_102c463f:;
        eax = 0u;
    }
    else
    {
        eax = t5;
        edx = t6;
    E_102c4606:;
        if ((arg1->f_11c_1 & 0x20u) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (arg1->f_11c_1 & 0x20u);
            goto L_102c4616;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (arg1->f_11c_1 & 0x20u);
    E_102c4610:;
        if ((arg1->f_6d_1 & 2u) == 0u)
        {
            goto L_102c4620;
        }
    L_102c4616:;
    E_102c4616:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_102c462d;
        }
    E_102c461a:;
        if ((arg1->f_6d_1 & 4u) == 0u)
        {
            goto L_102c462d;
        }
    L_102c4620:;
    E_102c4620:;
        *out_ebx = ebx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            (XI_AT(-24) png_chunk_warning(((void *)(*out_ecx)), (struct o_102bcafa_1 *)arg1, (uintptr_t)(&g_103c86a4), (*out_eax), (uint32_t)reg_ebp, (*out_edx), (*out_esi), out_ecx, out_edx));
        }
        t7 = (*out_edx);
        edx = t7;
    L_102c4638:;
    E_102c4638:;
        eax = 1u;
    }
E_102c4641:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102c45cc:;
E_102c45cc:;
    t9 = arg1->f_b0;
    t10 = arg1->f_ac;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t11 = ((XI_AT(-28) png_crc_read((struct o_102c4595_0 *)arg1, t10, t9, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    ebx = (uint32_t)ebx - (uint32_t)edi;
    goto L_102c45e3;
L_102c462d:;
E_102c462d:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        ((XI_AT(-24) png_chunk_error(0u, ((void *)(*out_ecx)), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10253850_8 *)arg1, (uintptr_t)(&g_103c86a4), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    edx = t8;
    goto L_102c4638;
    return 0u;
}

#undef png_crc_error
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_crc_finish(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) png_crc_finish(((a0) == 0x102c45ccu ? 1u : (a0) == 0x102c45e3u ? 2u : (a0) == 0x102c45e7u ? 3u : (a0) == 0x102c45ebu ? 4u : (a0) == 0x102c45fbu ? 5u : (a0) == 0x102c4606u ? 6u : (a0) == 0x102c4610u ? 7u : (a0) == 0x102c4616u ? 8u : (a0) == 0x102c461au ? 9u : (a0) == 0x102c4620u ? 10u : (a0) == 0x102c462du ? 11u : (a0) == 0x102c4638u ? 12u : (a0) == 0x102c463fu ? 13u : (a0) == 0x102c4641u ? 14u : 0u), (void *)(uintptr_t)(a1), (struct o_102c45b9_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102be224 */
#define XI_TYPED
#include "png_set_crc_action_native_102be224.h"

/* not converted yet: png_warning */
#ifdef XI_JUDGE32
#include "png_warning_102bca0a.h"
#ifdef XI_STACK
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t png_warning(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_warning(sp, ...) (png_warning)(__VA_ARGS__)
#endif
uintptr_t png_set_crc_action_native(uint32_t pnx_entry, struct o_102be224_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be231;
        case 2:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be234;
        case 3:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be237;
        case 4:
            eax = in_eax;
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be23a;
        case 5:
            eax = in_eax;
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be23c;
        case 6:
            eax = in_eax;
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be242;
        case 7:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be250;
        case 8:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be25b;
        case 9:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be25d;
        case 10:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be261;
        case 11:
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be268;
        case 12:
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be26c;
        case 13:
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be26f;
        case 14:
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be272;
        case 15:
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be278;
        case 16:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be27e;
        case 17:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be289;
        case 18:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be292;
        case 19:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102be295;
        default:
            break;
    }
    if (arg2 == 2u)
    {
        goto L_102be250;
    }
E_102be231:;
    if (arg2 == 3u)
    {
        goto L_102be242;
    }
E_102be234:;
    if (arg2 == 4u)
    {
        goto L_102be23c;
    }
E_102be237:;
    if (arg2 == 5u)
    {
        edx = in_edx;
        goto L_102be261;
    }
E_102be23a:;
    edx = in_edx;
L_102be25d:;
E_102be25d:;
    t4 = arg1->f_6d_1;
    arg1->f_6d_1 = (uint8_t)(t4 & 0xf3u);
L_102be261:;
E_102be261:;
    if (arg3 == 1u)
    {
        goto L_102be289;
    }
E_102be268:;
    if (arg3 == 3u)
    {
        goto L_102be27e;
    }
E_102be26c:;
    if (arg3 == 4u)
    {
        goto L_102be278;
    }
E_102be26f:;
    if (arg3 == 5u)
    {
        eax = arg3 - 5u;
        goto L_102be295;
    }
E_102be272:;
    t5 = arg1->f_6d_1;
    arg1->f_6d_1 = (uint8_t)(t5 & 0xfcu);
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 - 5u;
L_102be23c:;
E_102be23c:;
    t1 = arg1->f_6d_1;
    arg1->f_6d_1 = (uint8_t)((uint8_t)(t1 | 0xcu));
    edx = in_edx;
    goto L_102be261;
L_102be242:;
E_102be242:;
    t2 = ((uint32_t)arg1->f_6c_4 & 0xffff00ffu) | (((((((uint32_t)arg1->f_6c_4 >> 8u) & 0xf7u) << 8u) >> 8u) | 4u) << 8u);
    arg1->f_6c_4 = t2;
    edx = in_edx;
    goto L_102be261;
L_102be250:;
E_102be250:;
    *out_edx = in_edx;
    png_warning(-16, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c7f78), reg_eax, (*out_esi), (*out_esi), &reg_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    edx = t3;
E_102be25b:;
    goto L_102be25d;
L_102be278:;
E_102be278:;
    t6 = arg1->f_6d_1;
    arg1->f_6d_1 = (uint8_t)((uint8_t)(t6 | 3u));
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 - 4u;
L_102be27e:;
E_102be27e:;
    eax = ((uint32_t)arg1->f_6c_4 & 0xffff00ffu) | (((((((uint32_t)arg1->f_6c_4 >> 8u) & 0xfdu) << 8u) >> 8u) | 1u) << 8u);
L_102be292:;
E_102be292:;
    arg1->f_6c_4 = eax;
L_102be295:;
E_102be295:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102be289:;
E_102be289:;
    eax = ((uint32_t)arg1->f_6c_4 & 0xffff00ffu) | (((((((uint32_t)arg1->f_6c_4 >> 8u) & 0xfeu) << 8u) >> 8u) | 2u) << 8u);
    goto L_102be292;
    return 0u;
}

#undef png_warning
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_crc_action_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) png_set_crc_action_native(((a0) == 0x102be231u ? 1u : (a0) == 0x102be234u ? 2u : (a0) == 0x102be237u ? 3u : (a0) == 0x102be23au ? 4u : (a0) == 0x102be23cu ? 5u : (a0) == 0x102be242u ? 6u : (a0) == 0x102be250u ? 7u : (a0) == 0x102be25bu ? 8u : (a0) == 0x102be25du ? 9u : (a0) == 0x102be261u ? 10u : (a0) == 0x102be268u ? 11u : (a0) == 0x102be26cu ? 12u : (a0) == 0x102be26fu ? 13u : (a0) == 0x102be272u ? 14u : (a0) == 0x102be278u ? 15u : (a0) == 0x102be27eu ? 16u : (a0) == 0x102be289u ? 17u : (a0) == 0x102be292u ? 18u : (a0) == 0x102be295u ? 19u : 0u), (struct o_102be224_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))

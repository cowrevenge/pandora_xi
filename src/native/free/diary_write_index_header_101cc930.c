/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc930 */
#define XI_TYPED
#include "diary_write_index_header_101cc930.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"

/* not converted yet: YkWndMapMain_fn_101c8c50 */
#ifdef XI_JUDGE32
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#define YkWndMapMain_fn_101c8c50(a0, a1, a2, a3) (YkWndMapMain_fn_101c8c50)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkWndMapMain_fn_101c8c50(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t diary_write_index_header(uint32_t pnx_entry, struct o_101cc850_1 *self, uintptr_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101cc850_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101cc97d;
        case 2:
            eax = (*out_eax);
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101cc98b;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_c.f_0 = 0x58494452u;
    t1 = self->f_39c;
    l_8.f_0 = t1;
    l_1c.f_0 = (uint32_t)((uint32_t)t1 << 3u);
    l_20.f_0 = (uintptr_t)(&self->a_0[1]);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)t1 << 3u;
        t2 = (YkWndMapMain_fn_101c8c50((uintptr_t)(&self->a_0[1]), (uint32_t)t1 << 3u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_4.f_0 = t2;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0xcu;
    l_28.f_0 = (uintptr_t)(&l_c);
    l_2c.f_0 = arg1;
    {
        l_20.f_0 = 0u;
        l_1c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-48) TextInputFiles_FileMngSubmitPathKind3((*out_eax), arg1, (uintptr_t)(&l_c), 0xcu, out_ecx, out_edx));
        t4 = 0u;
    }
    if (((int32_t)t4) >= 0)
    {
        eax = t4;
        goto L_101cc98b;
    }
E_101cc97d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 5u;
L_101cc98b:;
E_101cc98b:;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    t5 = (uint32_t)self->f_39c << 3u;
    l_24.f_0 = (uint32_t)t5;
    l_28.f_0 = (uintptr_t)(&self->a_0[1]);
    l_2c.f_0 = arg1;
    *out_eax = eax;
    {
        l_20.f_0 = 1u;
        l_1c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-48) TextInputFiles_FileMngSubmitPathKind3((*out_eax), arg1, (uintptr_t)(&self->a_0[1]), t5, out_ecx, out_edx));
        t6 = 0u;
    }
    t7 = ((((int32_t)t6) >= 0) - 1u) & 5u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t7;
}

#undef YkWndMapMain_fn_101c8c50
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_write_index_header(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) diary_write_index_header(((a0) == 0x101cc97du ? 1u : (a0) == 0x101cc98bu ? 2u : 0u), (struct o_101cc850_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101cc850_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

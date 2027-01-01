/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c73d0 */
#define XI_TYPED
#include "album_photo_write_and_remove_old_101c73d0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "TextInputFiles_FileMngSubmitPathKind6_101c49e0.h"
#include "XiFileManager_XiFileManager_forward_for_album_photo_make_filenames_101c4c90.h"

/* not converted yet: YkWndMapMain_fn_101c8c50 */
#ifdef XI_JUDGE32
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#define YkWndMapMain_fn_101c8c50(a0, a1, a2, a3) (YkWndMapMain_fn_101c8c50)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkWndMapMain_fn_101c8c50(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t album_photo_write_and_remove_old(uint32_t pnx_entry, struct o_101c73d0_1 *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_101c73d0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c73df;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c73ed;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101c7403;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_101c7411;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101c7461;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_101c746f;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101c7488;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101c74a4;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (self->f_c != 0)
    {
        eax = self->f_c;
        goto L_101c73ed;
    }
E_101c73df:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 4u;
L_101c73ed:;
E_101c73ed:;
    l_1c.f_0 = 0u;
    l_20.f_0 = arg1;
    *out_eax = eax;
    t1 = g_10662dcc;
    {
        l_20.f_0 = arg1;
        l_1c.f_0 = 0u;
        *out_ecx = t1;
        (XI_AT(-36) XiFileManager_XiFileManager_forward_for_album_photo_make_filenames((*out_eax), out_ecx, out_edx));
        t2 = 0u;
    }
    t3 = (*out_ecx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        ecx = t3;
        goto L_101c7411;
    }
E_101c7403:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return 5u;
L_101c7411:;
E_101c7411:;
    t4 = (self->f_4_4 * self->f_8_4) * 4u;
    l_1c.f_0 = t4;
    t5 = self->f_c;
    l_20.f_0 = t5;
    l_c.f_0 = 0x5849424du;
    t6 = self->f_4_2;
    t7 = self->f_8_2;
    l_8 = (uint16_t)((uint16_t)t6);
    l_6 = (uint16_t)((uint16_t)t7);
    *out_edx = t5;
    {
        pnx_callee_eax = ((uint32_t)eax & 0xffff0000u) | t6;
        t8 = (YkWndMapMain_fn_101c8c50(t5, t4, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    l_4.f_0 = t8;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0xcu;
    l_28.f_0 = (uintptr_t)(&l_c);
    l_2c.f_0 = arg1;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = t9;
    {
        l_20.f_0 = 0u;
        l_1c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-48) TextInputFiles_FileMngSubmitPathKind3((*out_eax), arg1, (uintptr_t)(&l_c), 0xcu, out_ecx, out_edx));
        t10 = 0u;
    }
    t11 = (*out_edx);
    if (((int32_t)t10) >= 0)
    {
        eax = t10;
        edx = t11;
        esi = t4;
        goto L_101c746f;
    }
E_101c7461:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return 3u;
L_101c746f:;
E_101c746f:;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    l_24.f_0 = esi;
    t12 = self->f_c;
    l_28.f_0 = t12;
    l_2c.f_0 = arg1;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        l_20.f_0 = 1u;
        l_1c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-48) TextInputFiles_FileMngSubmitPathKind3((*out_eax), arg1, t12, esi, out_ecx, out_edx));
        t13 = 0u;
    }
    t14 = (*out_edx);
    if (((int32_t)t13) >= 0)
    {
        goto L_101c74a4;
    }
    eax = t13;
    edx = t14;
E_101c7488:;
    l_1c.f_0 = 0u;
    l_20.f_0 = arg1;
    {
        l_20.f_0 = arg1;
        l_1c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-36) TextInputFiles_FileMngSubmitPathKind6(0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return 3u;
L_101c74a4:;
E_101c74a4:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return 0u;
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
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_photo_write_and_remove_old(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) album_photo_write_and_remove_old(((a0) == 0x101c73dfu ? 1u : (a0) == 0x101c73edu ? 2u : (a0) == 0x101c7403u ? 3u : (a0) == 0x101c7411u ? 4u : (a0) == 0x101c7461u ? 5u : (a0) == 0x101c746fu ? 6u : (a0) == 0x101c7488u ? 7u : (a0) == 0x101c74a4u ? 8u : 0u), (struct o_101c73d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_101c73d0_1 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

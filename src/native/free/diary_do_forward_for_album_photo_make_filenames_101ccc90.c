/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccc90 */
#define XI_TYPED
#include "diary_do_forward_for_album_photo_make_filenames_101ccc90.h"
#include "TextInputFiles_FileMngSubmitPathKind3_wrapper_101cc7f0.h"
#include "XiFileManager_XiFileManager_forward_for_album_photo_make_filenames_101c4c90.h"
#include "diary_entry_read_101cc720.h"

uintptr_t diary_do_forward_for_album_photo_make_filenames(uint32_t pnx_entry, struct o_101ccc90_1 *self, uintptr_t arg1, struct o_10001520_v178 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_101ccc90_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101cccaa;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101cccb4;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101cccc6;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101cccde;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)arg2;
        l_c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-20) XiFileManager_XiFileManager_forward_for_album_photo_make_filenames((*out_eax), out_ecx, out_edx));
        t1 = 0u;
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_101cccb4;
    }
    edx = t2;
E_101cccaa:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 3u;
L_101cccb4:;
E_101cccb4:;
    *out_eax = arg1;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (uint32_t)(XI_AT(-20) diary_entry_read(0u, (struct o_101cc720_1 *)self, arg1, 0u, reg_ebp, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), (struct o_101cc720_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
    E_101cccc6:;
        esi = (uintptr_t)arg2;
        edi = (uintptr_t)(&self->a_c[99].p_4);
        ecx = 8u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_AT(-24) TextInputFiles_FileMngSubmitPathKind3_wrapper((struct o_101cc7f0_0 *)self, eax, eax, &pnx_callee_eax));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_101cccde:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_do_forward_for_album_photo_make_filenames(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) diary_do_forward_for_album_photo_make_filenames(((a0) == 0x101cccaau ? 1u : (a0) == 0x101cccb4u ? 2u : (a0) == 0x101cccc6u ? 3u : (a0) == 0x101cccdeu ? 4u : 0u), (struct o_101ccc90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_101ccc90_1 *)(uintptr_t)(a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019e880 */
#define XI_TYPED
#include "credits_load_from_install_dir_1019e880.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "XiFileManager_getSysFileSize_101c4b40.h"
#include "credits_do_isShortcutAssined_1019ea00.h"
#include "credits_find_menu_shape_file_1019dff0.h"
#include "operator_delete_10311bf0.h"

uint32_t credits_load_from_install_dir(uint32_t pnx_entry, struct o_1019e880_1 *self, uintptr_t in_df, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_1019e880_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019e891;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019e89a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019e8b0;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019e8b9;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019e90c;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019e92d;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = (*out_esi);
        t1 = ((XI_AT(-16) credits_find_menu_shape_file((struct o_10025330_0 *)(&self->p_4), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_1019e89a;
    }
    eax = t1;
    edx = t2;
E_1019e891:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1019e89a:;
E_1019e89a:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        *out_ecx = g_10662dcc;
        t3 = (XI_AT(-20) XiFileManager_getSysFileSize((*out_eax), out_ecx, out_edx, (uintptr_t)(&g_1037a878)));
    }
    t4 = (*out_edx);
    if (((int32_t)t3) >= 0)
    {
        edi = t3;
        goto L_1019e8b9;
    }
    eax = t3;
    edx = t4;
E_1019e8b0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1019e8b9:;
E_1019e8b9:;
    t5 = (((uint32_t)edi + self->f_55) + self->f_56) + 1u;
    {
        l_10.f_0 = (uintptr_t)(&g_1037a868);
        l_c.f_0 = in_edi;
        (XI_AT(-28) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->f_2c), t5, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (((uint32_t)edi + self->f_55) + self->f_56) + 1u;
    t7 = self->f_55;
    t8 = (uintptr_t)self->f_2c;
    self->f_30 = t6;
    *out_eax = t7;
    *out_edx = t6;
    t9 = g_10662dcc;
    {
        *out_ecx = t9;
        t10 = (XI_AT(-32) TextInputFiles_FileMngSubmitPath3F4Kind1((*out_eax), (uintptr_t)(&g_1037a878), (uint32_t)t8 + t7, out_ecx, out_edx, edi, 0u));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((int32_t)t10) >= ((int32_t)edi))
    {
        eax = t10;
        edx = t12;
        goto L_1019e92d;
    }
    eax = t10;
    ecx = t11;
E_1019e90c:;
    t13 = (uintptr_t)self->f_2c;
    *out_eax = eax;
    t14 = (uint32_t)(XI_AT(-20) operator_delete(t13, &pnx_callee_eax, out_ecx));
    t15 = (*out_edx);
    self->f_30 = 0u;
    self->f_2c = 0;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return 0xffffffffu;
L_1019e92d:;
E_1019e92d:;
    *out_edx = edx;
    credits_do_isShortcutAssined((struct o_1019ea00_0 *)self, out_ecx, out_edx);
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t16;
    return 1u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define credits_load_from_install_dir(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) credits_load_from_install_dir(((a0) == 0x1019e891u ? 1u : (a0) == 0x1019e89au ? 2u : (a0) == 0x1019e8b0u ? 3u : (a0) == 0x1019e8b9u ? 4u : (a0) == 0x1019e90cu ? 5u : (a0) == 0x1019e92du ? 6u : 0u), (struct o_1019e880_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1019e880_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))

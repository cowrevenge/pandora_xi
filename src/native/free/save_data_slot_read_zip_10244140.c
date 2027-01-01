/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244140 */
#define XI_TYPED
#include "save_data_slot_read_zip_10244140.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngReadText_101c4800.h"
#include "XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24_101c4ba0.h"
#include "YkZip_ctor_102441e0.h"
#include "operator_delete_10311bf0.h"

uint32_t save_data_slot_read_zip(uint32_t pnx_entry, struct o_10244140_1 *arg1, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024415c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10244162;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10244169;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10244175;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10244194;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102441ac;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102441bc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102441c1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102441c8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102441d8;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        l_c = (uintptr_t)(&arg1->p_18);
        *out_ecx = g_10662dcc;
        t1 = (XI_AT(-16) XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24((*out_eax), out_ecx, out_edx));
    }
    t2 = (*out_edx);
    arg1->f_4 = t1;
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_10244162;
    }
    eax = t1;
E_1024415c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10244162:;
E_10244162:;
    if (arg1->f_10 == 0)
    {
        ecx = arg1->f_10;
    E_10244169:;
        *out_eax = eax;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = (XI_AT(-16) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx));
        }
        arg1->f_10 = t3;
    }
E_10244175:;
    t4 = arg1->f_4;
    t5 = arg1->f_10;
    *out_eax = t4;
    *out_edx = (uintptr_t)(&arg1->p_118);
    t6 = g_10662dcc;
    {
        l_10.f_0 = t5;
        l_c = t4;
        *out_ecx = t6;
        (XI_AT(-28) TextInputFiles_FileMngReadText((*out_eax), reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_esi), 0u, (uintptr_t)(&arg1->p_18), (uintptr_t)(&arg1->p_118), out_ecx, out_edx));
        t7 = 0u;
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((int32_t)t7) <= 0)
    {
        ecx = t8;
        edx = t9;
        goto L_102441c1;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_10244194:;
    t10 = ((uint32_t)ecx & 0xffffff00u) | g_10669091;
    *out_ecx = t10;
    *out_edx = edx;
    (XI_AT(-24) YkZip_ctor((void *)(*out_ecx), (struct o_102441e0_1 *)arg1, eax, t10, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (arg1->f_10 != 0)
    {
        eax = arg1->f_10;
        ecx = t11;
        edx = t12;
    E_102441ac:;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        arg1->f_10 = 0u;
    }
E_102441bc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_102441c1:;
E_102441c1:;
    if (arg1->f_10 != 0)
    {
        eax = arg1->f_10;
    E_102441c8:;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        arg1->f_10 = 0u;
    }
E_102441d8:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xfffffffeu;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define save_data_slot_read_zip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) save_data_slot_read_zip(((a0) == 0x1024415cu ? 1u : (a0) == 0x10244162u ? 2u : (a0) == 0x10244169u ? 3u : (a0) == 0x10244175u ? 4u : (a0) == 0x10244194u ? 5u : (a0) == 0x102441acu ? 6u : (a0) == 0x102441bcu ? 7u : (a0) == 0x102441c1u ? 8u : (a0) == 0x102441c8u ? 9u : (a0) == 0x102441d8u ? 10u : 0u), (struct o_10244140_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

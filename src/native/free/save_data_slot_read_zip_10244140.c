/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244140 */
#define XI_TYPED
#include "save_data_slot_read_zip_10244140.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24_101c4ba0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TextInputFiles_FileMngReadText */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngReadText_101c4800.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngReadText(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (TextInputFiles_FileMngReadText)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define TextInputFiles_FileMngReadText(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (TextInputFiles_FileMngReadText)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void TextInputFiles_FileMngReadText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngReadText(sp, ...) (TextInputFiles_FileMngReadText)(__VA_ARGS__)
#endif
/* not converted yet: YkZip_ctor */
#ifdef XI_JUDGE32
#include "YkZip_ctor_102441e0.h"
#ifdef XI_STACK
#define YkZip_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YkZip_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define YkZip_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YkZip_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t YkZip_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkZip_ctor(sp, ...) (YkZip_ctor)(__VA_ARGS__)
#endif
uint32_t save_data_slot_read_zip(uint32_t pnx_entry, struct o_10244140_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024415c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244162;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244169;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244175;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244194;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102441ac;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102441bc;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102441c1;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102441c8;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102441d8;
        default:
            break;
    }
E_10244140:;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24((uint32_t)eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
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
    if (arg1->f_10 == 0u)
    {
        ecx = arg1->f_10;
    E_10244169:;
        *out_eax = eax;
        t3 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(eax), out_eax, out_ecx, out_edx));
        arg1->f_10 = t3;
    }
E_10244175:;
    t4 = arg1->f_4;
    t5 = arg1->f_10;
    *out_eax = t4;
    *out_edx = (uintptr_t)(&arg1->p_118);
    t6 = g_10662dcc;
    t7 = (TextInputFiles_FileMngReadText(-28, t6, (uintptr_t)(&arg1->p_18), 0u, 0u, 0u, 0u, (uintptr_t)(&arg1->p_18), (uintptr_t)(&arg1->p_118), out_ecx, out_edx), 0u);
    t8 = (uint32_t)(*out_ecx);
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
    t10 = (((uint32_t)ecx) & 0xffffff00u) | g_10669091;
    *out_ecx = t10;
    *out_edx = edx;
    *out_eax = ((uint32_t)YkZip_ctor(-24, (*out_ecx), (uintptr_t)arg1, eax, t10, 0u, 0u, 0u, edx, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (arg1->f_10 != 0u)
    {
        eax = arg1->f_10;
        ecx = t11;
        edx = t12;
    E_102441ac:;
        *out_eax = (XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        arg1->f_10 = 0u;
    }
E_102441bc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_102441c1:;
E_102441c1:;
    if (arg1->f_10 != 0u)
    {
        eax = arg1->f_10;
    E_102441c8:;
        *out_eax = (XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        arg1->f_10 = 0u;
    }
E_102441d8:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xfffffffeu;
    return (uint32_t)eax;
}

#undef TextInputFiles_FileMngReadText
#undef YkZip_ctor
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define save_data_slot_read_zip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) save_data_slot_read_zip(((a0) == 0x1024415cu ? 1u : (a0) == 0x10244162u ? 2u : (a0) == 0x10244169u ? 3u : (a0) == 0x10244175u ? 4u : (a0) == 0x10244194u ? 5u : (a0) == 0x102441acu ? 6u : (a0) == 0x102441bcu ? 7u : (a0) == 0x102441c1u ? 8u : (a0) == 0x102441c8u ? 9u : (a0) == 0x102441d8u ? 10u : 0u), (struct o_10244140_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

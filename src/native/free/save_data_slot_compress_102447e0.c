/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102447e0 */
#define XI_TYPED
#include "save_data_slot_compress_102447e0.h"
#include "YkZip_ctor_alt_10244870.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: XiFileManager_XiFileManager_forward_for_save_data_slot_compress */
#ifdef XI_JUDGE32
#include "XiFileManager_XiFileManager_forward_for_save_data_slot_compress_101c49b0.h"
#ifdef XI_STACK
#define XiFileManager_XiFileManager_forward_for_save_data_slot_compress(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) (XiFileManager_XiFileManager_forward_for_save_data_slot_compress)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define XiFileManager_XiFileManager_forward_for_save_data_slot_compress(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) (XiFileManager_XiFileManager_forward_for_save_data_slot_compress)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void XiFileManager_XiFileManager_forward_for_save_data_slot_compress(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_XiFileManager_forward_for_save_data_slot_compress(sp, ...) (XiFileManager_XiFileManager_forward_for_save_data_slot_compress)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t save_data_slot_compress(uint32_t pnx_entry, struct o_102447e0_1 *arg1, uint32_t arg2, uintptr_t in_ebp, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi = in_edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102447f2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102447f7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024483b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1024484b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244852;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10244862;
        default:
            break;
    }
E_102447e0:;
    t1 = (XI_AT(-12) YkZip_ctor_alt((struct o_10244870_0 *)arg1, in_edx, out_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_102447f7;
    }
    eax = t1;
E_102447f2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_102447f7:;
E_102447f7:;
    t3 = arg1->f_14;
    *out_eax = ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), (uintptr_t)(&arg1->p_118), (uintptr_t)(&g_103888b8), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&arg1->p_118), (uintptr_t)(&g_103888b8)));
    t4 = (uint32_t)arg1->f_c->f_8;
    t5 = arg1->f_10;
    *out_eax = t5;
    *out_edx = (uintptr_t)arg1->f_c;
    t6 = g_10662dcc;
    t7 = (uintptr_t)arg1->f_c;
    t8 = (XiFileManager_XiFileManager_forward_for_save_data_slot_compress(-32, t6, (uintptr_t)(&arg1->p_18), (uintptr_t)(&arg1->p_118), 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (uintptr_t)(&arg1->p_18), (uintptr_t)(&arg1->p_118), t5, out_ecx, out_edx), 0u);
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    if (arg1->f_c == 0)
    {
        ecx = t9;
        edx = t10;
        edi = t8;
    }
    else
    {
        eax = (uintptr_t)arg1->f_c;
        ecx = t9;
        edx = t10;
        edi = t8;
    E_1024483b:;
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        arg1->f_c = 0;
        ecx = t11;
        edx = t12;
    }
E_1024484b:;
    if (arg1->f_10 != 0u)
    {
        eax = arg1->f_10;
    E_10244852:;
        *out_eax = (XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        arg1->f_10 = 0u;
    }
E_10244862:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (((((int32_t)edi) > 0) - 1u) & 0xffffff00u) | (((((int32_t)edi) > 0) - 1u) & 0xfeu);
    return (uint32_t)eax;
}

#undef XiFileManager_XiFileManager_forward_for_save_data_slot_compress
#undef fn_10312031
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define save_data_slot_compress(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) save_data_slot_compress(((a0) == 0x102447f2u ? 1u : (a0) == 0x102447f7u ? 2u : (a0) == 0x1024483bu ? 3u : (a0) == 0x1024484bu ? 4u : (a0) == 0x10244852u ? 5u : (a0) == 0x10244862u ? 6u : 0u), (struct o_102447e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

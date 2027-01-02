/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313fa8 */
#define XI_TYPED
#include "fn_10313fa8_10313fa8.h"
#include "free_filbuf_10319505_10319505.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uintptr_t fn_10313fa8(struct x_menu_conf1 *param1, uintptr_t param2, struct o_10313f6c_0 *param3, uintptr_t eax, uintptr_t ebp, uintptr_t ecx, uintptr_t in_edx, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = eax;
    uintptr_t reg_ebp = ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t v_eax;
    uintptr_t ebx;
    uintptr_t v_ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = param2;
    if (((int32_t)t1) > 0)
    {
        reg_ebx = (uintptr_t)param1;
        reg_eax = eax;
        t2 = (XI_AT(-24) free_lock_file_103171ad((uintptr_t)param3, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &reg_edx));
        t3 = reg_edx;
        v_eax = t2;
        edx = t3;
        v_ecx = (uintptr_t)param3;
        edi = (uintptr_t)param1;
    L_10313fc7:;
        t4 = param2;
        param2 = (uint32_t)t4 - 1u;
        if (t4 == 1u)
        {
            goto L_10313ff9;
        }
        t5 = param3->f_4;
        param3->f_4 = (uint32_t)(t5 - 1u);
        if (((int32_t)(t5 - 1u)) < 0)
        {
            reg_eax = v_eax;
            {
                pnx_callee_eax = reg_eax;
                t8 = (XI_AT(-24) free_filbuf_10319505(0u, (*out_ecx), (struct o_10319505_2 *)param3, reg_edi, edx, reg_esi, (struct o_10315e3c_v112 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
            }
            t9 = reg_edx;
            v_eax = t8;
            edx = t9;
            v_ecx = (uintptr_t)param3;
        }
        else
        {
            t6 = (uintptr_t)(param3->f_0 + (1));
            t7 = *param3->f_0;
            param3->f_0 = (uint8_t *)t6;
            v_eax = t7;
            v_ecx = t6;
        }
        if (v_eax == 0xffffffffu)
        {
            goto L_10313ff0;
        }
        *((uint8_t *)edi) = (uint8_t)((uint8_t)v_eax);
        if (((uint8_t)v_eax) == 0xau)
        {
            edi = (uintptr_t)(((uint8_t *)edi) + (1));
            goto L_10313ff9;
        }
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_10313fc7;
    }
    else
    {
        v_eax = 0u;
    }
L_10314006:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = ebp;
    return v_eax;
L_10313ff0:;
    if ((uintptr_t)((uint8_t *)edi) != (uintptr_t)param1)
    {
        goto L_10313ff9;
    }
    ebx = 0u;
L_10313ffc:;
    (XI_AT(-24) free_unlock_file_103171ff(0u, (uintptr_t)param3, edx, &pnx_callee_eax, &reg_edx));
    v_eax = ebx;
    goto L_10314006;
L_10313ff9:;
    t10 = *((uint8_t *)edi);
    *((uint8_t *)edi) = (uint8_t)0u;
    ebx = (uintptr_t)param1;
    goto L_10313ffc;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313fa8(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) fn_10313fa8((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10313f6c_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))

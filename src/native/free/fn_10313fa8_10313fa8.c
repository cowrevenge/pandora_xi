/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313fa8 */
#define XI_TYPED
#include "fn_10313fa8_10313fa8.h"

/* not converted yet: free_lock_file_103171ad */
#ifdef XI_JUDGE32
#include "free_lock_file_103171ad_103171ad.h"
#ifdef XI_STACK
#define free_lock_file_103171ad(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(free_lock_file_103171ad)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define free_lock_file_103171ad(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(free_lock_file_103171ad)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t free_lock_file_103171ad(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define free_lock_file_103171ad(sp, ...) (free_lock_file_103171ad)(__VA_ARGS__)
#endif
/* not converted yet: free_unlock_file_103171ff */
#ifdef XI_JUDGE32
#include "free_unlock_file_103171ff_103171ff.h"
#ifdef XI_STACK
#define free_unlock_file_103171ff(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(free_unlock_file_103171ff)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define free_unlock_file_103171ff(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(free_unlock_file_103171ff)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t free_unlock_file_103171ff(uint32_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define free_unlock_file_103171ff(sp, ...) (free_unlock_file_103171ff)(__VA_ARGS__)
#endif
/* not converted yet: free_filbuf_10319505 */
#ifdef XI_JUDGE32
#include "free_filbuf_10319505_10319505.h"
#ifdef XI_STACK
#define free_filbuf_10319505(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(free_filbuf_10319505)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define free_filbuf_10319505(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(free_filbuf_10319505)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t free_filbuf_10319505(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_filbuf_10319505(sp, ...) (free_filbuf_10319505)(__VA_ARGS__)
#endif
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
        t2 = free_lock_file_103171ad(-24, (uintptr_t)param3, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &reg_edx);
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
                t8 = free_filbuf_10319505(-24, 0x0u, (*out_ecx), (uintptr_t)param3, reg_edi, edx, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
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
    ((uint32_t)free_unlock_file_103171ff(-24, 0x0u, (uintptr_t)param3, edx, &pnx_callee_eax, &reg_edx));
    v_eax = ebx;
    goto L_10314006;
L_10313ff9:;
    t10 = *((uint8_t *)edi);
    *((uint8_t *)edi) = (uint8_t)0u;
    ebx = (uintptr_t)param1;
    goto L_10313ffc;
    return 0u;
}

#undef free_lock_file_103171ad
#undef free_unlock_file_103171ff
#undef free_filbuf_10319505

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313fa8(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) fn_10313fa8((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10313f6c_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313d5c */
#define XI_TYPED
#include "free_fseek_lk_10313d5c_10313d5c.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_flush_10318845_10318845.h"

/* not converted yet: free_ftell_lk_10313e0b */
#ifdef XI_JUDGE32
#include "free_ftell_lk_10313e0b_10313e0b.h"
#ifdef XI_STACK
#define free_ftell_lk_10313e0b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(free_ftell_lk_10313e0b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define free_ftell_lk_10313e0b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(free_ftell_lk_10313e0b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t free_ftell_lk_10313e0b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_ftell_lk_10313e0b(sp, ...) (free_ftell_lk_10313e0b)(__VA_ARGS__)
#endif
/* not converted yet: free_lseek_1031f0f0 */
#ifdef XI_JUDGE32
#include "free_lseek_1031f0f0_1031f0f0.h"
#ifdef XI_STACK
#define free_lseek_1031f0f0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_lseek_1031f0f0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_lseek_1031f0f0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_lseek_1031f0f0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_lseek_1031f0f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_lseek_1031f0f0(sp, ...) (free_lseek_1031f0f0)(__VA_ARGS__)
#endif
uint32_t free_fseek_lk_10313d5c(void *self, struct o_10313d5c_1 *arg1, uintptr_t arg3, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_zf, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    struct o_100013c0_t3 *t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg1->f_c & 0x83u) == 0u)
    {
        goto L_10313dd8;
    }
    eax = arg1->f_c;
    if (arg3 == 0)
    {
        goto L_10313d7b;
    }
    if (arg3 == 1u)
    {
        goto L_10313d7b;
    }
    if (arg3 != 2u)
    {
        goto L_10313dd8;
    }
L_10313d7b:;
    t1 = (eax & 0xffffff00u) | (eax & 0xefu);
    arg1->f_c = t1;
    if (arg3 != 1u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = arg3;
    }
    else
    {
        *out_edx = in_edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            t2 = ((uint32_t)free_ftell_lk_10313e0b(-16, 0x0u, (*out_ecx), reg_eax, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (uint32_t)(*out_edx);
        arg_0x8 = t2 + (uint32_t)arg_0x8;
        ecx = (uintptr_t)arg1;
        edx = t3;
        edi = 0u;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-16) free_flush_10318845(0u, (struct o_10318845_1 *)arg1, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (uint32_t)(*out_edx);
    if ((arg1->f_c & 0x80u) == 0u)
    {
        eax = arg1->f_c;
        edx = t4;
        if (eax & 1u)
        {
            if ((eax & 8u) != 0u)
            {
                if (((eax >> 8u) & 4u) == 0u)
                {
                    arg1->f_18 = 0x200u;
                }
            }
        }
    }
    else
    {
        eax = arg1->f_c;
        edx = t4;
        t5 = (eax & 0xffffff00u) | (eax & 0xfcu);
        arg1->f_c = t5;
    }
    t6 = arg_0x8;
    t7 = arg1->f_10;
    *out_edx = (uint32_t)edx;
    t8 = ((uint32_t)free_lseek_1031f0f0(-24, (*out_ecx), t7, t6, edi, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t9 = (uint32_t)(*out_edx);
    t10 = (t8 != 0xffffffffu) - 1u;
    eax = t10;
    edx = t9;
L_10313de6:;
    *out_edx = (uint32_t)edx;
    return eax;
L_10313dd8:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t11 = ((XI_AT(-12) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t12 = (uint32_t)(*out_edx);
    t11->f_0 = 0x16u;
    eax = 0xffffffffu;
    edx = t12;
    goto L_10313de6;
    return 0u;
}

#undef free_ftell_lk_10313e0b
#undef free_lseek_1031f0f0
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fseek_lk_10313d5c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) free_fseek_lk_10313d5c((void *)(uintptr_t)(a0), (struct o_10313d5c_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

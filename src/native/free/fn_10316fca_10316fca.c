/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316fca */
#define XI_TYPED
#include "fn_10316fca_10316fca.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_flush_10318845_10318845.h"
#include "free_freebuf_103187bd_103187bd.h"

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
uint32_t fn_10316fca(void *self, uint32_t arg4, struct o_10316fca_2 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg3 == 4u)
    {
        goto L_10316ffa;
    }
    if (arg4 < 2u)
    {
        goto L_10316ff5;
    }
    if (arg4 > 0x7fffffffu)
    {
        goto L_10316ff5;
    }
    if (arg3 == 0u)
    {
        goto L_10316ffa;
    }
    if (arg3 == 0x40u)
    {
        goto L_10316ffa;
    }
L_10316ff5:;
    eax = 0xffffffffu;
L_10317075:;
    return (uint32_t)eax;
L_10316ffa:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    t1 = ((uint32_t)free_lock_file_103171ad(-28, (uintptr_t)arg1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    {
        l_18.f_0 = (uintptr_t)arg1;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-32) free_flush_10318845(0u, (struct o_10318845_1 *)arg1, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    {
        l_1c.f_0 = (uintptr_t)arg1;
        l_18.f_0 = (uintptr_t)arg1;
        (XI_AT(-36) free_freebuf_103187bd((void *)(*out_ecx), (struct o_103187bd_1 *)arg1, (*out_eax), (*out_edx), out_edx));
    }
    t7 = (uint32_t)(*out_edx);
    arg1->f_c_2 = (uint16_t)(arg1->f_c_2 & 0xc2f3u);
    if ((arg3 & 4u) == 0u)
    {
        ecx = arg1->f_c_4;
        edx = t7;
        goto L_10317032;
    }
    ecx = arg1->f_c_4;
    edx = t7;
    arg1->f_c_4 = (uint32_t)(ecx | 4u);
    eax = (uintptr_t)(&arg1->p_14);
    ecx = ecx | 4u;
    edi = 2u;
L_1031705e:;
    arg1->f_4 = 0u;
    arg1->f_18 = edi;
    arg1->f_8 = eax;
    arg1->f_0 = eax;
    loc_8 = 0u;
L_1031706a:;
    ((uint32_t)free_unlock_file_103171ff(-28, 0x0u, (uintptr_t)arg1, edx, &pnx_callee_eax, out_edx));
    eax = loc_8;
    goto L_10317075;
L_10317032:;
    if (arg2 != 0u)
    {
        goto L_10317058;
    }
    *out_eax = arg2;
    *out_edx = edx;
    {
        l_14.f_0 = in_esi;
        l_10.f_0 = in_edi;
        t8 = (uint32_t)(XI_AT(-28) fn_10312fd6(arg4 & 0xfffffffeu, out_ecx));
    }
    t9 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        edx = t9;
        goto L_10317050;
    }
    eax = t8;
    edx = t9;
    g_109b271c = (uint32_t)(g_109b271c + 1u);
    ecx = arg4 & 0xfffffffeu;
    loc_8 = 0xffffffffu;
    goto L_1031706a;
L_10317050:;
    arg1->f_c_2 = (uint16_t)(arg1->f_c_2 | 0x408u);
    ecx = arg4 & 0xfffffffeu;
    edi = arg4 & 0xfffffffeu;
    goto L_1031705e;
L_10317058:;
    t10 = (ecx & 0xffff00ffu) | (((uint8_t)((ecx >> 8u) | 5u)) << 8u);
    arg1->f_c_4 = t10;
    eax = arg2;
    ecx = t10;
    edi = arg4 & 0xfffffffeu;
    goto L_1031705e;
    return 0u;
}

#undef free_lock_file_103171ad
#undef free_unlock_file_103171ff
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10316fca(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) fn_10316fca((void *)(uintptr_t)(a0), (a1), (struct o_10316fca_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317079 */
#define XI_TYPED
#include "fn_10317079_10317079.h"

/* not converted yet: free_lock_file_103171ad */
#ifdef XI_JUDGE32
#include "free_lock_file_103171ad_103171ad.h"
#ifdef XI_STACK
#define free_lock_file_103171ad(sp, a0, a1, a2, a3, a4, a5, a7, a8) (free_lock_file_103171ad)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define free_lock_file_103171ad(sp, a0, a1, a2, a3, a4, a5, a7, a8) (free_lock_file_103171ad)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void free_lock_file_103171ad(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define free_lock_file_103171ad(sp, ...) (free_lock_file_103171ad)(__VA_ARGS__)
#endif
/* not converted yet: free_unlock_file_103171ff */
#ifdef XI_JUDGE32
#include "free_unlock_file_103171ff_103171ff.h"
#ifdef XI_STACK
#define free_unlock_file_103171ff(sp, a0, a1, a2, a4, a5) (free_unlock_file_103171ff)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define free_unlock_file_103171ff(sp, a0, a1, a2, a4, a5) (free_unlock_file_103171ff)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void free_unlock_file_103171ff(uint32_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define free_unlock_file_103171ff(sp, ...) (free_unlock_file_103171ff)(__VA_ARGS__)
#endif
/* not converted yet: free_flsbuf_10318b86 */
#ifdef XI_JUDGE32
#include "free_flsbuf_10318b86_10318b86.h"
#ifdef XI_STACK
#define free_flsbuf_10318b86(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_flsbuf_10318b86)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_flsbuf_10318b86(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_flsbuf_10318b86)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_flsbuf_10318b86(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define free_flsbuf_10318b86(sp, ...) (free_flsbuf_10318b86)(__VA_ARGS__)
#endif
uint32_t fn_10317079(uintptr_t arg1, struct o_10317079_1 *arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint8_t *t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (free_lock_file_103171ad(-8, (uintptr_t)arg2, 0u, 0u, edi, in_edx, in_esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    arg2->f_4 = (uint32_t)(arg2->f_4 - 1u);
    if (((int32_t)(arg2->f_4 - 1u)) < 0)
    {
        edx = t2;
        *out_edx = edx;
        t4 = ((uint32_t)free_flsbuf_10318b86(-28, (*out_ecx), arg1, (uintptr_t)arg2, 0u, edi, edx, in_esi, (uintptr_t)arg2, out_ecx, out_edx, arg1, (uintptr_t)arg2));
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = (uintptr_t)arg2;
        edx = t5;
        edi = t4;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = arg2->f_0;
        *t3 = (uint8_t)((uint8_t)arg1);
        arg2->f_0 = arg2->f_0 + (1);
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        ecx = (uintptr_t)t3;
        edi = (uint8_t)arg1;
    }
    (free_unlock_file_103171ff(-8, 0x0u, (uintptr_t)arg2, edx, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    return (uint32_t)edi;
    return (uint32_t)eax;
}

#undef free_lock_file_103171ad
#undef free_unlock_file_103171ff
#undef free_flsbuf_10318b86

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10317079(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) fn_10317079((uintptr_t)(uintptr_t)(a0), (struct o_10317079_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

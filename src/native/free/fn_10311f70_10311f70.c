/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311f70 */
#define XI_TYPED
#include "fn_10311f70_10311f70.h"

/* not converted yet: free_fclose_lk_10311fa1 */
#ifdef XI_JUDGE32
#include "free_fclose_lk_10311fa1_10311fa1.h"
#ifdef XI_STACK
#define free_fclose_lk_10311fa1(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_fclose_lk_10311fa1)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_fclose_lk_10311fa1(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_fclose_lk_10311fa1)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_fclose_lk_10311fa1(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_fclose_lk_10311fa1(sp, ...) (free_fclose_lk_10311fa1)(__VA_ARGS__)
#endif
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
uintptr_t fn_10311f70(void *self, struct o_10311f70_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    if ((arg1->f_c_1 & 0x40u) == 0u)
    {
        *out_ecx = (uintptr_t)self;
        *out_eax = (free_lock_file_103171ad(-8, (uintptr_t)arg1, 0u, 0u, edi, in_edx, 0u, out_eax, out_edx), (uint32_t)(*out_eax));
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        *out_edi = 0xffffffffu;
        *out_ecx = t1;
        *out_edx = t2;
        t3 = ((uint32_t)free_fclose_lk_10311fa1(-24, (*out_ecx), (uintptr_t)arg1, (*out_eax), 0u, edi, edx, 0u, out_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        *out_eax = (free_unlock_file_103171ff(-12, 0x0u, (uintptr_t)arg1, t5, out_eax, out_edx), (uint32_t)(*out_eax));
        t6 = (uint32_t)(*out_edx);
        edx = t6;
        edi = t3;
    }
    else
    {
        arg1->f_c_4 = 0u;
        edx = in_edx;
        edi = 0xffffffffu;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return edi;
    return 0u;
}

#undef free_fclose_lk_10311fa1
#undef free_lock_file_103171ad
#undef free_unlock_file_103171ff

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10311f70(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) fn_10311f70((void *)(uintptr_t)(a0), (struct o_10311f70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))

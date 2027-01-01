/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccc40 */
#define XI_TYPED
#include "diary_do_diary_entry_read_101ccc40.h"
#include "TextInputFiles_FileMngSubmitPathKind3_wrapper_101cc7f0.h"
#include "diary_entry_read_101cc720.h"

/* not converted yet: diary_entry_delete */
#ifdef XI_JUDGE32
#include "diary_entry_delete_101ccba0.h"
#ifdef XI_STACK
#define diary_entry_delete(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(diary_entry_delete)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define diary_entry_delete(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(diary_entry_delete)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t diary_entry_delete(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define diary_entry_delete(sp, ...) (diary_entry_delete)(__VA_ARGS__)
#endif
uintptr_t diary_do_diary_entry_read(struct o_101ccc40_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10010020_4 l_58;
    struct x_YmMcb l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    l_60.f_0 = (uintptr_t)(&l_54);
    l_64.f_0 = arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-104) diary_entry_read(0u, (struct o_101cc720_1 *)self, arg1, (uintptr_t)(&l_54), in_ebp, in_ebx, in_edi, in_esi, (struct o_101cc720_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        l_60.f_0 = eax;
        l_64.f_0 = arg2;
        *out_edx = edx;
        t3 = (XI_AT(-104) diary_entry_read(0u, (struct o_101cc720_1 *)self, arg2, eax, in_ebp, in_ebx, in_edi, in_esi, (struct o_101cc720_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        if (t3 != 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            l_60.f_0 = eax;
            l_64.f_0 = eax;
            *out_edx = edx;
            t5 = (XI_AT(-104) TextInputFiles_FileMngSubmitPathKind3_wrapper((struct o_101cc7f0_0 *)self, eax, eax, &pnx_callee_eax));
            t6 = (*out_edx);
            if (t5 != 0u)
            {
                eax = t5;
                edx = t6;
            }
            else
            {
                edx = t6;
                l_60.f_0 = arg1;
                *out_edx = edx;
                ((uint32_t)diary_entry_delete(-100, (uintptr_t)self, arg1, 0u, 0u, 0u, in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
                t7 = (*out_edx);
                eax = 0u;
                edx = t7;
            }
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef diary_entry_delete
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_do_diary_entry_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) diary_do_diary_entry_read((struct o_101ccc40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))))

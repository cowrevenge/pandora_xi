/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031782d */
#define XI_TYPED
#include "free_EH_prolog_fragment_c_1031782d_1031782d.h"

/* not converted yet: fn_1032181c */
#ifdef XI_JUDGE32
#include "fn_1032181c_1032181c.h"
#ifdef XI_STACK
#define fn_1032181c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) (fn_1032181c)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define fn_1032181c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) (fn_1032181c)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void fn_1032181c(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_1032181c(sp, ...) (fn_1032181c)(__VA_ARGS__)
#endif
uint32_t free_EH_prolog_fragment_c_1031782d(uint32_t pnx_entry, void *self, struct o_100013c0_v109 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            goto E_1031783b;
        case 2:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1031783e;
        default:
            break;
    }
E_1031782d:;
    if (arg1->f_0->f_0 == 0xe06d7363u)
    {
        eax = (uintptr_t)arg1->f_0;
        goto L_1031783e;
    }
E_1031783b:;
    return 0u;
L_1031783e:;
E_1031783e:;
    return (fn_1032181c(0, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fs_base, in_ebx, in_edi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    return (uint32_t)eax;
}

#undef fn_1032181c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_EH_prolog_fragment_c_1031782d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) free_EH_prolog_fragment_c_1031782d(((a0) == 0x1031783bu ? 1u : (a0) == 0x1031783eu ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_100013c0_v109 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

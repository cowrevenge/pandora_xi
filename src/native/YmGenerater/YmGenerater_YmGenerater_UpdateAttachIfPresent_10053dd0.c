/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053dd0 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_UpdateAttachIfPresent_10053dd0.h"

/* not converted yet: YmGenerater_YmGenerater_find_attach_command_first */
#ifdef XI_JUDGE32
#include "YmGenerater_YmGenerater_find_attach_command_first_100492b0.h"
#define YmGenerater_YmGenerater_find_attach_command_first(a0, a1) ((uintptr_t)(uint32_t)(YmGenerater_YmGenerater_find_attach_command_first)((struct YmGenerater *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YmGenerater_YmGenerater_find_attach_command_first(uintptr_t, uintptr_t);
#endif
/* not converted yet: YmGenerater_UpdateAttach */
#ifdef XI_JUDGE32
#include "YmGenerater_UpdateAttach_10053c80.h"
#ifdef XI_STACK
#define YmGenerater_UpdateAttach(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (YmGenerater_UpdateAttach)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define YmGenerater_UpdateAttach(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (YmGenerater_UpdateAttach)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void YmGenerater_UpdateAttach(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmGenerater_UpdateAttach(sp, ...) (YmGenerater_UpdateAttach)(__VA_ARGS__)
#endif
void YmGenerater_YmGenerater_UpdateAttachIfPresent(uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_100492b0_v9 *eax;
    uintptr_t edx;
    struct o_100492b0_v9 *t1;
    uintptr_t t2;
    if (arg1 != 0)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = ((struct o_100492b0_v9 *)YmGenerater_YmGenerater_find_attach_command_first(self, 0x11u));
        t2 = (*out_edx);
        if (t1 != 0)
        {
            eax = t1;
            edx = t2;
            (YmGenerater_UpdateAttach(-20, 0x0u, self, arg1, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, (uintptr_t)eax, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
    }
    return;
}

#undef YmGenerater_YmGenerater_find_attach_command_first
#undef YmGenerater_UpdateAttach

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_UpdateAttachIfPresent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) YmGenerater_YmGenerater_UpdateAttachIfPresent((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

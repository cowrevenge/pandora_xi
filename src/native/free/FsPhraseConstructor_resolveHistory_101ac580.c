/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac580 */
#define XI_TYPED
#include "FsPhraseConstructor_resolveHistory_101ac580.h"
#include "FsHistory_reset_101a16b0.h"

/* not converted yet: FsHistory_addString */
#ifdef XI_JUDGE32
#include "FsHistory_addString_101a1470.h"
#ifdef XI_STACK
#define FsHistory_addString(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(FsHistory_addString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8)))
#else
#define FsHistory_addString(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(FsHistory_addString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t FsHistory_addString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FsHistory_addString(sp, ...) (FsHistory_addString)(__VA_ARGS__)
#endif
/* not converted yet: FsHistory_setString */
#ifdef XI_JUDGE32
#include "FsHistory_setString_101a1580.h"
#ifdef XI_STACK
#define FsHistory_setString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(FsHistory_setString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define FsHistory_setString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(FsHistory_setString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t FsHistory_setString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsHistory_setString(sp, ...) (FsHistory_setString)(__VA_ARGS__)
#endif
void FsPhraseConstructor_resolveHistory(struct o_101ac580_0 *param_1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101ac580_v20 *esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    reg_edx = in_edx;
    (FsHistory_reset((uintptr_t)(&param_1->a_74[13]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t1 = reg_edx;
    edx = t1;
    if (((int32_t)param_1->f_a50) <= ((int32_t)param_1->f_a54))
    {
        eax = param_1->f_a50;
        t3 = param_1->f_888;
        edx = t3;
        esi = (struct o_101ac580_v20 *)(&param_1->a_74[404]);
        loc_c = t3;
    }
    else
    {
        eax = param_1->f_a50;
        t2 = param_1->f_888;
        esi = (struct o_101ac580_v20 *)(&param_1->p_88c);
        loc_c = t2;
    }
    *out_eax = eax;
    reg_edx = edx;
    t4 = ((uint32_t)FsHistory_setString(-64, (uintptr_t)(&param_1->a_74[13]), (uintptr_t)esi, loc_c, (*out_eax), reg_ebp, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    t5 = reg_edx;
    eax = t4;
    edx = t5;
    ((uint32_t)FsHistory_addString(-64, (uintptr_t)(&param_1->a_74[13]), (uintptr_t)(&g_103d3c84), 0u, 0u, reg_ebp, reg_edi, reg_edx, &reg_edx));
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 1u;
        return;
    }
}

#undef FsHistory_addString
#undef FsHistory_setString

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_resolveHistory(a0, a1, a2, a3) FsPhraseConstructor_resolveHistory((struct o_101ac580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

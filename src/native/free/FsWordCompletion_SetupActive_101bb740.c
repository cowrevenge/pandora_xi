/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb740 */
#define XI_TYPED
#include "FsWordCompletion_SetupActive_101bb740.h"
#include "FsWordCompletion__prepareDefault_101bc6f0.h"

/* not converted yet: FsWordCompletion_init_categories */
#ifdef XI_JUDGE32
#include "FsWordCompletion_init_categories_101bb2b0.h"
#ifdef XI_STACK
#define FsWordCompletion_init_categories(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(FsWordCompletion_init_categories)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define FsWordCompletion_init_categories(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(FsWordCompletion_init_categories)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t FsWordCompletion_init_categories(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsWordCompletion_init_categories(sp, ...) (FsWordCompletion_init_categories)(__VA_ARGS__)
#endif
/* not converted yet: FsWordCompletion_build_active_list */
#ifdef XI_JUDGE32
#include "FsWordCompletion_build_active_list_101bb680.h"
#ifdef XI_STACK
#define FsWordCompletion_build_active_list(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(FsWordCompletion_build_active_list)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define FsWordCompletion_build_active_list(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(FsWordCompletion_build_active_list)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t FsWordCompletion_build_active_list(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsWordCompletion_build_active_list(sp, ...) (FsWordCompletion_build_active_list)(__VA_ARGS__)
#endif
/* not converted yet: FsWordCompletion__prepareAllData */
#ifdef XI_JUDGE32
#include "FsWordCompletion__prepareAllData_101bc520.h"
#ifdef XI_STACK
#define FsWordCompletion__prepareAllData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(FsWordCompletion__prepareAllData)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define FsWordCompletion__prepareAllData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(FsWordCompletion__prepareAllData)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t FsWordCompletion__prepareAllData(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsWordCompletion__prepareAllData(sp, ...) (FsWordCompletion__prepareAllData)(__VA_ARGS__)
#endif
void FsWordCompletion_SetupActive(struct o_101bb740_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    param_1->f_214 = 0xffffffffu;
    param_1->f_218 = 0xffffffffu;
    t1 = param_1->f_228;
    param_1->f_224 = t1;
    *out_edx = in_edx;
    t2 = ((uint32_t)FsWordCompletion_build_active_list(-12, 0x0u, (uintptr_t)param_1, t1, reg_ebx, reg_edi, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    reg_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)eax));
    *out_edx = edx;
    t4 = FsWordCompletion_init_categories(-12, 0x0u, (uintptr_t)param_1, (uint32_t)eax, reg_ebp, reg_edi, (*out_esi), reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    edx = t5;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)eax));
    eax = t4;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_101bb778;
    }
    if (((uint8_t)eax) != 0u)
    {
        goto L_101bb778;
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_101bb778:;
    t6 = param_1->f_4;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = t6;
        pnx_callee_eax = (*out_eax);
        t7 = ((uint32_t)FsWordCompletion__prepareAllData(-16, 0x0u, (uintptr_t)param_1, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_101bb78a;
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_101bb78a:;
    *out_eax = (uint32_t)eax;
    t9 = FsWordCompletion__prepareDefault((struct o_101bc6f0_0 *)param_1, (uintptr_t)param_1, (*out_esi), out_ecx, &pnx_callee_esi);
    eax = t9;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | (((uint8_t)((uint32_t)eax)) != 0u);
        return;
    }
}

#undef FsWordCompletion_init_categories
#undef FsWordCompletion_build_active_list
#undef FsWordCompletion__prepareAllData
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_SetupActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsWordCompletion_SetupActive((struct o_101bb740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

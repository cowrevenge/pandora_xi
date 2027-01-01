/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043320 */
#define XI_TYPED
#include "CMoDistModelElem_BuildDistortedMesh_10043320.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistModelElem_IsDistortedMode_1003fcb0.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "YmScheduler_fn_1003fd70_1003fd70.h"
#include "d3d_state_cache_get_transform_wrapper_1006a4a0.h"

/* not converted yet: CMoDistModelElem_DrawMesh */
#ifdef XI_JUDGE32
#include "CMoDistModelElem_DrawMesh_10040670.h"
#ifdef XI_STACK
#define CMoDistModelElem_DrawMesh(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (CMoDistModelElem_DrawMesh)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define CMoDistModelElem_DrawMesh(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (CMoDistModelElem_DrawMesh)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void CMoDistModelElem_DrawMesh(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoDistModelElem_DrawMesh(sp, ...) (CMoDistModelElem_DrawMesh)(__VA_ARGS__)
#endif
/* not converted yet: CMoDistMorphElem_ValidateMorphData */
#ifdef XI_JUDGE32
#include "CMoDistMorphElem_ValidateMorphData_10042d00.h"
#ifdef XI_STACK
#define CMoDistMorphElem_ValidateMorphData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CMoDistMorphElem_ValidateMorphData)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define CMoDistMorphElem_ValidateMorphData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CMoDistMorphElem_ValidateMorphData)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t CMoDistMorphElem_ValidateMorphData(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoDistMorphElem_ValidateMorphData(sp, ...) (CMoDistMorphElem_ValidateMorphData)(__VA_ARGS__)
#endif
/* not converted yet: DynVB_Reserve */
#ifdef XI_JUDGE32
#include "DynVB_Reserve_10044010.h"
#ifdef XI_STACK
#define DynVB_Reserve(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(DynVB_Reserve)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define DynVB_Reserve(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(DynVB_Reserve)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t DynVB_Reserve(uintptr_t, uintptr_t, uintptr_t *);
#define DynVB_Reserve(sp, ...) (DynVB_Reserve)(__VA_ARGS__)
#endif
/* not converted yet: DynVB_Lock */
#ifdef XI_JUDGE32
#include "DynVB_Lock_10044130.h"
#ifdef XI_STACK
#define DynVB_Lock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(DynVB_Lock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define DynVB_Lock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(DynVB_Lock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t DynVB_Lock(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define DynVB_Lock(sp, ...) (DynVB_Lock)(__VA_ARGS__)
#endif
/* not converted yet: DynVB_Unlock */
#ifdef XI_JUDGE32
#include "DynVB_Unlock_100441a0.h"
#define DynVB_Unlock(a0) ((uintptr_t)(uint32_t)(DynVB_Unlock)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t DynVB_Unlock(uintptr_t);
#endif
uintptr_t CMoDistModelElem_BuildDistortedMesh(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    struct o_100013c0_t3 l_24;
    uintptr_t l_20;
    struct o_100013c0_t3 l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d17;
    double d3;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043337;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004333b;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004333d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043347;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004334c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004335d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043367;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004336f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043377;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043385;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100433a2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100433b4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100433c3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100433c7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100433c9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100433ce;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043402;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004343c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004344a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004345f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043463;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004346f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043477;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004347f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043493;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004349b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100434a7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100434b2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100434ba;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100434d4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100434df;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100434e5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            self = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100434f0;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_100434fe;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004350e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043510;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004351f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043521;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_10043527;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004352a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_2c;
            in_esi = l_28;
            in_ebp = l_24.f_0;
            in_ebx = (uint32_t)l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1004355e;
        default:
            break;
    }
    if (((struct o_10043320_1 *)self)->f_fc == 0u)
    {
    E_1004333b:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_10043320_1 *)self)->f_fc;
    E_10043337:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1004333d:;
    if (((int8_t)((struct o_1003fbb0_v58 *)eax)->f_de) >= 0)
    {
        edx = in_edx;
        goto L_1004335d;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1003fbb0_v58 *)eax)->f_de;
E_10043347:;
    *out_edx = in_edx;
    t1 = CMoD3bElem_wraps_GetGlobalByte(eax, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    edx = t2;
    x0 = d3;
E_1004334c:;
    if (x0 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1004355e;
    }
L_1004335d:;
E_1004335d:;
    if (((struct o_10043320_1 *)self)->f_104 == 0)
    {
        eax = ((struct o_10043320_1 *)self)->f_104;
    E_1004336f:;
        loc_1c = 0u;
    }
    else
    {
        eax = ((struct o_10043320_1 *)self)->f_104;
    E_10043367:;
        loc_1c = *((uintptr_t *)eax);
        eax = *((uintptr_t *)eax);
    }
E_10043377:;
    if (((struct o_10043320_1 *)self)->f_179 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10043320_1 *)self)->f_179;
    }
    else
    {
    E_10043385:;
        t4 = ((struct o_100412b0_v1262 *)loc_1c)->f_36 * 3u;
        *out_eax = ((struct o_100412b0_v1262 *)loc_1c)->f_36;
        *out_ecx = (uintptr_t)g_1047bbb0;
        *out_edx = edx;
        t5 = ((struct o_100412b0_v1262 *)loc_1c)->f_36;
        t6 = (uintptr_t)g_1047bbb0;
        t7 = DynVB_Reserve(-52, (uintptr_t)((struct o_1003f440_v312 *)(*out_ecx)), t4, out_ecx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = t4;
        loc_14 = t4;
    E_100433a2:;
        t10 = (uint32_t)(XI_AT(-56) Mem_AllocObject(ecx, (uint32_t)esi * 0x24u, 4u, edx, out_ecx, out_edx));
        t11 = (uint32_t)(*out_edx);
        eax = t10;
        edx = t11;
        ebx = (uint32_t)esi * 0x24u;
        loc_8 = (uint32_t)esi * 0x24u;
    E_100433b4:;
        if (((struct o_10043320_1 *)self)->f_104 == 0)
        {
            ebp = eax;
            eax = ((struct o_10043320_1 *)self)->f_104;
        E_100433c7:;
            ecx = 0u;
        }
        else
        {
            ebp = eax;
            eax = ((struct o_10043320_1 *)self)->f_104;
        E_100433c3:;
            ecx = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_100433c9:;
        {
            pnx_callee_eax = eax;
            pnx_callee_esi = (*out_esi);
            t12 = (YmScheduler_fn_1003fd70((struct o_1003fd70_0 *)((struct o_10043320_v330 *)ecx), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        eax = t12;
    E_100433ce:;
        esi = eax;
        edi = ebp;
        ecx = ((uint32_t)ebx) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = ((uint32_t)ebx) & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t13 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t14 = g_1047cf7c;
        t15 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t14)->f_a90 = t13;
        *out_edx = (uint32_t)ebx;
        {
            *out_ecx = t15;
            BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
        }
        t16 = (uint32_t)(*out_edx);
        edx = t16;
        ebx = t15;
    E_10043402:;
        d17 = (double)((struct o_10043320_1 *)self)->f_194;
        ((struct o_10043320_v365 *)ebx)->f_34 = (float)((float)d17);
        ((struct o_10043320_v365 *)ebx)->f_30 = (float)((float)d17);
        t18 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t19 = g_1047cf7c;
        t20 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t19)->f_a90 = t18;
        *out_eax = t19;
        t21 = d3d_state_cache_get_transform_wrapper((struct o_1006a480_0 *)g_1047bfa8, t20, (*out_eax), out_ecx, out_edx);
        eax = t21;
        esi = t20;
        loc_4 = t20;
    E_1004343c:;
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t22 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        XI_CALL_AT(-44, (uintptr_t)((struct o_1003b980_v6 *)t22)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)ebx, (uintptr_t)ebx, (uintptr_t)esi);
        t23 = (*out_edx);
        edx = t23;
    E_1004344a:;
        {
            pnx_callee_eax = loc_14;
            t24 = (CMoDistModelElem_IsDistortedMode((struct o_1003fcb0_0 *)((struct o_10043320_v384 *)loc_1c), &pnx_callee_eax), pnx_callee_eax);
        }
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
        loc_c = ebp;
        loc_10 = loc_14;
    E_1004345f:;
        if (((uint8_t)eax) == 0u)
        {
        E_1004346f:;
            eax = loc_10;
            ecx = loc_c;
        }
        else
        {
        E_10043463:;
            eax = (uint32_t)loc_14 - 2u;
            ecx = (uint32_t)ebp + 0x48u;
            edx = loc_14;
        }
    E_10043477:;
        if (((int32_t)eax) <= 0)
        {
            goto L_10043521;
        }
    E_1004347f:;
        *out_eax = self;
        *out_ecx = self + 0x194u;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t26 = CMoDistMorphElem_ValidateMorphData(-64, 0x0u, 1u, ecx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_esi), eax, ebx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    E_10043493:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_10043521;
        }
    E_1004349b:;
        *out_eax = eax;
        *out_edx = edx;
        t29 = (CMoDX_SetWorldMatrix((struct o_1006a480_0 *)g_1047bfa8, esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    E_100434a7:;
        *out_eax = eax;
        *out_edx = edx;
        t31 = DynVB_Lock(-48, 0x0u, (uintptr_t)g_1047bbb0, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    E_100434b2:;
        if (eax == 0)
        {
            loc_c = eax;
        }
        else
        {
            loc_c = eax;
        E_100434ba:;
            esi = ebp;
            edi = eax;
            ecx = loc_8 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = loc_8 & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            edx = loc_8;
            esi = loc_4;
        }
    E_100434d4:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)g_1047bbb0;
        *out_edx = edx;
        t33 = (uintptr_t)g_1047bbb0;
        t34 = DynVB_Unlock((uintptr_t)((struct o_1003f440_v312 *)(*out_ecx)));
        t35 = (uintptr_t)((struct o_1003f440_v312 *)(*out_ecx));
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    E_100434df:;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), ebp);
    E_100434e5:;
        if (loc_c != 0)
        {
            edx = loc_c;
        E_100434f0:;
            if (((struct o_10043320_1 *)self)->f_104 == 0)
            {
                eax = ((struct o_10043320_1 *)self)->f_104;
            E_10043510:;
                (CMoDistModelElem_DrawMesh(-64, 0x0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), edx, (uintptr_t)(&g_1047bc0c), self, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            E_1004351f:;
            }
            else
            {
                eax = ((struct o_10043320_1 *)self)->f_104;
            E_100434fe:;
                (CMoDistModelElem_DrawMesh(-64, 0x0u, ((struct o_10010020_4 *)eax)->f_0, (uintptr_t)((struct o_10010020_4 *)eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), edx, (uintptr_t)(&g_1047bc0c), self, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            E_1004350e:;
            }
        }
    L_1004352a:;
    E_1004352a:;
        t37 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t38 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t38)->f_a90 = t37;
        ((struct o_10027de0_v40 *)t38)->a_a10[(int32_t)((uint32_t)t37)].f_0 = (uintptr_t)((struct o_10027de0_9 *)esi);
        t39 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t40 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t40)->f_a90 = t39;
        ((struct o_10027de0_v40 *)t40)->a_a10[(int32_t)((uint32_t)t39)].f_0 = (uintptr_t)((struct o_10027de0_9 *)ebx);
        eax = t40;
        edx = t37;
    }
L_1004355e:;
E_1004355e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_10043521:;
E_10043521:;
    YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), ebp);
E_10043527:;
    goto L_1004352a;
    return 0u;
}

#undef CMoDistModelElem_DrawMesh
#undef CMoDistMorphElem_ValidateMorphData
#undef DynVB_Reserve
#undef DynVB_Lock
#undef DynVB_Unlock
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistModelElem_BuildDistortedMesh(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) CMoDistModelElem_BuildDistortedMesh(((a0) == 0x10043337u ? 1u : (a0) == 0x1004333bu ? 2u : (a0) == 0x1004333du ? 3u : (a0) == 0x10043347u ? 4u : (a0) == 0x1004334cu ? 5u : (a0) == 0x1004335du ? 6u : (a0) == 0x10043367u ? 7u : (a0) == 0x1004336fu ? 8u : (a0) == 0x10043377u ? 9u : (a0) == 0x10043385u ? 10u : (a0) == 0x100433a2u ? 11u : (a0) == 0x100433b4u ? 12u : (a0) == 0x100433c3u ? 13u : (a0) == 0x100433c7u ? 14u : (a0) == 0x100433c9u ? 15u : (a0) == 0x100433ceu ? 16u : (a0) == 0x10043402u ? 17u : (a0) == 0x1004343cu ? 18u : (a0) == 0x1004344au ? 19u : (a0) == 0x1004345fu ? 20u : (a0) == 0x10043463u ? 21u : (a0) == 0x1004346fu ? 22u : (a0) == 0x10043477u ? 23u : (a0) == 0x1004347fu ? 24u : (a0) == 0x10043493u ? 25u : (a0) == 0x1004349bu ? 26u : (a0) == 0x100434a7u ? 27u : (a0) == 0x100434b2u ? 28u : (a0) == 0x100434bau ? 29u : (a0) == 0x100434d4u ? 30u : (a0) == 0x100434dfu ? 31u : (a0) == 0x100434e5u ? 32u : (a0) == 0x100434f0u ? 33u : (a0) == 0x100434feu ? 34u : (a0) == 0x1004350eu ? 35u : (a0) == 0x10043510u ? 36u : (a0) == 0x1004351fu ? 37u : (a0) == 0x10043521u ? 38u : (a0) == 0x10043527u ? 39u : (a0) == 0x1004352au ? 40u : (a0) == 0x1004355eu ? 41u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))

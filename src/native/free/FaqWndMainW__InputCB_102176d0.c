/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102176d0 */
#define XI_TYPED
#include "FaqWndMainW__InputCB_102176d0.h"
#include "BuildReportAttrLine_do__copyData_1010c4d0.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"
#include "FaqWndMainW_GetCurrentNode_1010f350.h"
#include "FaqWndMainW__InputCB_shared_step_10109540.h"
#include "NetCellFont_Release_101090a0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "char_equals_nonzero_1010e680.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: GNString_ctor_PCUc */
#ifdef XI_JUDGE32
#include "GNString_ctor_PCUc_10109120.h"
#ifdef XI_STACK
#define GNString_ctor_PCUc(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_PCUc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define GNString_ctor_PCUc(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_PCUc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void GNString_ctor_PCUc(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString_ctor_PCUc(sp, ...) (GNString_ctor_PCUc)(__VA_ARGS__)
#endif
/* not converted yet: GNString_ctor_RC8GNString */
#ifdef XI_JUDGE32
#include "GNString_ctor_RC8GNString_101091b0.h"
#ifdef XI_STACK
#define GNString_ctor_RC8GNString(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_RC8GNString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define GNString_ctor_RC8GNString(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_RC8GNString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void GNString_ctor_RC8GNString(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString_ctor_RC8GNString(sp, ...) (GNString_ctor_RC8GNString)(__VA_ARGS__)
#endif
/* not converted yet: FDtHist_SetAttrValue */
#ifdef XI_JUDGE32
#include "FDtHist_SetAttrValue_1010d5e0.h"
#ifdef XI_STACK
#define FDtHist_SetAttrValue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (FDtHist_SetAttrValue)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define FDtHist_SetAttrValue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (FDtHist_SetAttrValue)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void FDtHist_SetAttrValue(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtHist_SetAttrValue(sp, ...) (FDtHist_SetAttrValue)(__VA_ARGS__)
#endif
/* not converted yet: FDtHistIter_dtor */
#ifdef XI_JUDGE32
#include "FDtHistIter_dtor_1010f340.h"
#define FDtHistIter_dtor(a0, a1, a2) ((uintptr_t)(uint32_t)(FDtHistIter_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t FDtHistIter_dtor(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FDtHistIter_IsDone */
#ifdef XI_JUDGE32
#include "FDtHistIter_IsDone_1010f510.h"
#define FDtHistIter_IsDone(a0, a1, a2) ((uintptr_t)(uint32_t)(FDtHistIter_IsDone)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t FDtHistIter_IsDone(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiTextInputContext_getString */
#ifdef XI_JUDGE32
#include "XiTextInputContext_getString_101c5e50.h"
#ifdef XI_STACK
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiTextInputContext_getString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiTextInputContext_getString(sp, ...) (XiTextInputContext_getString)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t FaqWndMainW__InputCB(uint32_t pnx_entry, struct o_102176d0_1 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uintptr_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_102176d0_v568 **)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10109540_0 *)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_1010fc50_v48 *)(uintptr_t)(xi_my + (-64)))
#define l_38 (*(struct o_1010fc50_v48 *)(uintptr_t)(xi_my + (-56)))
#define l_30 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-40)))
#define l_1c (*(struct o_n18155 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10010020_4 l_70;
    struct o_10010020_4 l_6c;
    uintptr_t l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_102176d0_v568 *l_54;
    struct o_10109540_0 l_50;
    struct o_10109430_1 l_48;
    struct o_1010fc50_v48 l_40;
    struct o_1010fc50_v48 l_38;
    struct o_10109430_1 l_30;
    struct o_10001e70_v187 l_28;
    struct o_n18155 l_1c;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t loc_5c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_102176d0_v568 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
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
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_1010a420_v4 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    struct o_100013c0_v172 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            goto E_102176e2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            goto E_102176ed;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_5c = l_5c.f_0;
            goto E_10217710;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uint32_t)machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            *out_edi = l_5c.f_0;
            goto E_1021771f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1021774c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1021775c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_10217773;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_10217778;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102177fa;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217802;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021780a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021780f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217811;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217815;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021781a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021781c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217820;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217826;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021782a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217832;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217834;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217839;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021783a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217841;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021784d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217857;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021785d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021786d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217872;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021787f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021788f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217895;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021789f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102178a7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102178b1;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102178b4;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102178b8;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102178c6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102178fc;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217901;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217903;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217907;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021790c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021790e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217913;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217919;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021791d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217925;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217927;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021792c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021792d;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217934;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217940;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021794a;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217950;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217960;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217965;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217972;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217982;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217988;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217992;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021799a;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102179a4;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102179a7;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102179ab;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102179b9;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217a11;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10217a24;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            goto E_10217a2e;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            goto E_10217a3b;
        default:
            break;
    }
E_102176d0:;
    l_58.f_0 = in_ebp;
    if (arg3->f_344 == 0u)
    {
        eax = arg3->f_344;
        edx = (uint32_t)in_edx;
    }
    else
    {
        eax = arg3->f_344;
    E_102176e2:;
        t1 = ((XI_AT(-92) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_102176ed:;
    l_5c.f_0 = 0u;
    *out_edx = edx;
    ((XI_AT(-96) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, edi, esi, out_eax, out_ecx, out_edx)), 0u);
    t3 = (*out_edx);
    t4 = arg_0x4;
    arg3->f_344 = 0u;
    if (t4 != 0)
    {
        eax = t4;
        edx = t3;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = t4;
        edx = t3;
    E_10217710:;
        l_5c.f_0 = in_edi;
        if (g_104e170c == 0)
        {
            ebx = in_ebx;
            esi = in_esi;
            loc_5c = in_edi;
        }
        else
        {
            edi = (uintptr_t)g_104e170c;
        E_1021771f:;
            l_60.f_0 = in_ebx;
            l_64.f_0 = 0u;
            l_68 = 1u;
            l_6c.f_0 = 2u;
            t5 = ((struct o_102176d0_v456 *)edi)->f_8f0;
            l_70.f_0 = (uintptr_t)t5;
            *out_eax = (uintptr_t)t5;
            *out_edx = edx;
            t6 = (XI_AT(-116) FaqWndMainW_GetCurrentNode((struct o_1010f350_0 *)(&l_1c), 0u, t5, 2u, 1u, ebx, edx, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
            t7 = (*out_edx);
            *out_edx = t7;
            t8 = (FDtHistIter_IsDone(t6, out_ecx, out_edx), 0u);
            t9 = (*out_edx);
            if (((uint8_t)t8) != 0u)
            {
                eax = t8;
                edx = t9;
                esi = in_esi;
                goto L_10217a24;
            }
            eax = t8;
            ebx = 1u;
        L_1021774c:;
        E_1021774c:;
            if (((uint16_t)ebx) == ((uint32_t)((int16_t)arg3->f_14)))
            {
                edx = (uint16_t)ebx;
                goto L_10217778;
            }
            edx = (uint16_t)ebx;
        E_1021775c:;
            *out_ebx = (uint32_t)ebx;
            *out_edx = edx;
            t10 = ((XI_AT(-100) FDtHistIter_Next((struct o_1010f520_0 *)esi, out_eax, out_ecx, out_edx)), (*out_eax));
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = (FDtHistIter_IsDone(t10, out_ecx, out_edx), 0u);
            t13 = (*out_edx);
            if (((uint8_t)t12) == 0u)
            {
                eax = t12;
                ebx = ((uint32_t)ebx) + 1u;
                goto L_1021774c;
            }
            eax = t12;
            edx = t13;
        E_10217773:;
            esi = in_esi;
        L_10217a24:;
        E_10217a24:;
            *out_eax = eax;
            t67 = (FDtHistIter_dtor(eax, out_ecx, out_edx), 0u);
            eax = t67;
            ebx = l_60.f_0;
            loc_5c = l_5c.f_0;
        }
    E_10217a2e:;
        l_60.f_0 = 0u;
        l_64.f_0 = 1u;
        *out_eax = eax;
        *out_edx = (uintptr_t)arg3->f_0;
        t68 = arg3->f_0;
        t69 = XI_CALL_AT(-92, (uintptr_t)t68->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg3, (uintptr_t)1u, (uintptr_t)0u);
        t70 = (*out_edx);
        eax = t69;
        edx = t70;
        edi = l_5c.f_0;
    }
E_10217a3b:;
    *out_ebx = (uint32_t)ebx;
    *out_esi = (uint32_t)esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = l_58.f_0;
    *out_edx = edx;
    return eax;
L_10217778:;
E_10217778:;
    l_64.f_0 = in_esi;
    *out_edx = edx;
    t14 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(((struct o_n18997 *)&l_1c.f_4)), out_eax), (*out_eax));
    t15 = (*out_edx);
    l_68 = (uint32_t)((uint32_t)t14 + 0x1cu);
    *out_edx = t15;
    (GNString_ctor_RC8GNString(-108, (uintptr_t)(&l_50), (uint32_t)t14 + 0x1cu, out_eax, out_ecx, out_edx, &pnx_callee_esi), 0u);
    t16 = (*out_edx);
    l_68 = 1u;
    *out_edx = t16;
    t17 = XiTextInputContext_getString(-108, arg3->a_2c4[(uint16_t)ebx], 1u, 0u, (uint16_t)ebx, (*out_edx), out_eax, out_edx);
    t18 = (*out_edx);
    l_68 = t17;
    *out_edx = t18;
    t19 = (GNString_ctor_PCUc(-108, (uintptr_t)(&l_30), t17, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t20 = (*out_edx);
    l_68 = 0x14au;
    l_6c.f_0 = 0u;
    *out_edx = t20;
    t21 = arg3->a_2c4[(uint16_t)ebx];
    t22 = XiTextInputContext_getString(-112, t21, 0u, 0u, t19, (*out_edx), out_eax, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_6c.f_0 = t22;
    l_70.f_0 = (uintptr_t)(&g_10664550);
    *out_edx = t24;
    t25 = fn_10312090((uintptr_t)(&g_10664550), t22, 0x14au, t22, (*out_edx), out_edx);
    t26 = (*out_edx);
    g_1066469a = (uint8_t)0u;
    g_1066469b = (uint8_t)((uint8_t)ebx);
    t27 = ((struct o_102176d0_v567 *)edi)->f_8f0;
    l_54 = t27;
    *out_edx = t26;
    t28 = FaqWndMainW__InputCB_shared_step(&l_50, 0u);
    t29 = (*out_edx);
    if (((uint16_t)t28) == 0u)
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        eax = t28;
        edx = t29;
        edi = (uintptr_t)t27;
    E_102177fa:;
        if (edi != 0)
        {
        E_10217802:;
            if ((*((uintptr_t *)&l_50.f_4)) == 0)
            {
                eax = *((uintptr_t *)&l_50.f_4);
            E_1021780f:;
                esi = 0u;
            }
            else
            {
                eax = *((uintptr_t *)&l_50.f_4);
            E_1021780a:;
                esi = ((struct o_1000be50_v51 *)eax)->f_4;
            }
        E_10217811:;
            if (esi != 0)
            {
            E_10217815:;
                if ((*((uint8_t *)esi)) != 0u)
                {
                E_1021781a:;
                    ecx = 0u;
                L_1021781c:;
                E_1021781c:;
                    if (((int32_t)ecx) >= 0)
                    {
                        goto L_10217841;
                    }
                E_10217820:;
                    if ((*((uint8_t *)esi)) == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        goto L_1021783a;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                L_10217826:;
                E_10217826:;
                    if (((uint8_t)eax) == 0x2eu)
                    {
                        goto L_10217834;
                    }
                E_1021782a:;
                    if (((struct o_10076ab0_v1470 *)esi)->f_1 != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10076ab0_v1470 *)esi)->f_1;
                        esi = (uintptr_t)(&((struct o_10076ab0_v1470 *)esi)->f_1);
                        goto L_10217826;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10076ab0_v1470 *)esi)->f_1;
                    esi = (uintptr_t)(&((struct o_10076ab0_v1470 *)esi)->f_1);
                E_10217832:;
                L_1021783a:;
                E_1021783a:;
                    if ((*((uint8_t *)esi)) != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        ecx = (uint32_t)ecx + 1u;
                        goto L_1021781c;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                }
            }
        L_10217841:;
        E_10217841:;
            arg_0x4 = 3u;
            edi = (uintptr_t)(&l_28);
        L_1021784d:;
        E_1021784d:;
            ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
            if (((uint8_t *)esi) != 0)
            {
            E_10217857:;
                if ((*((uint8_t *)esi)) != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                E_1021785d:;
                    l_68 = 0x2eu;
                    l_6c.f_0 = eax;
                    *out_edx = edx;
                    t30 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
                    t31 = (*out_edx);
                    if (((uint8_t)t30) != 0u)
                    {
                        edx = t31;
                    }
                    else
                    {
                        eax = t30;
                    E_1021786d:;
                        ebx = 5u;
                    L_10217872:;
                    E_10217872:;
                        t32 = (uint32_t)(*((uintptr_t *)edi)) << 6u;
                        *((uintptr_t *)edi) = t32;
                        if ((*((uint8_t *)esi)) == 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                            edx = t32;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                            edx = t32;
                        E_1021787f:;
                            l_68 = 0x2eu;
                            l_6c.f_0 = eax;
                            *out_edx = edx;
                            t33 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
                            t34 = (*out_edx);
                            if (((uint8_t)t33) != 0u)
                            {
                                eax = t33;
                                edx = t34;
                            }
                            else
                            {
                                eax = t33;
                                edx = t34;
                            E_1021788f:;
                                if ((*((uint8_t *)esi)) <= 0x60u)
                                {
                                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                                E_1021789f:;
                                    eax = ((uint8_t)eax) - 0x20u;
                                }
                                else
                                {
                                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                                E_10217895:;
                                    eax = ((uint8_t)eax) - 0x40u;
                                }
                            E_102178a7:;
                                t35 = (uint32_t)(*((uintptr_t *)edi)) | ((uint32_t)eax & 0x3fu);
                                *((uintptr_t *)edi) = t35;
                                eax = (uint32_t)eax & 0x3fu;
                                esi = (uint32_t)esi + 1u;
                            }
                        }
                    E_102178b1:;
                        if (ebx != 1u)
                        {
                            ebx = (uint32_t)ebx - 1u;
                            goto L_10217872;
                        }
                    E_102178b4:;
                    }
                }
            }
        E_102178b8:;
            t36 = (uint32_t)arg_0x4 - 1u;
            t37 = arg_0x4;
            arg_0x4 = t36;
            if (t37 != 1u)
            {
                eax = t36;
                edi = (uint32_t)edi + 4u;
                goto L_1021784d;
            }
            eax = t36;
        E_102178c6:;
            *out_eax = eax;
            *out_edx = edx;
            t38 = (GNString_fn_10109110((uintptr_t)(&l_48), out_eax, out_ecx, out_edx), (*out_eax));
            t39 = (*out_edx);
            l_68 = (uintptr_t)(&l_48);
            t40 = (XI_AT(-108) BuildReportAttrLine_do__copyData((uint32_t *)(&l_28), (uintptr_t)(&l_48), ebx, edi, esi, out_edx));
            l_68 = (uintptr_t)(&l_48);
            *out_edx = (uintptr_t)(&l_48);
            t41 = (GNString_ctor_RC8GNString(-108, (uintptr_t)(&l_38), (uintptr_t)(&l_48), out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
            t42 = (*out_edx);
            *out_edx = t42;
            (XI_AT(-104) NetCellFont_Release((struct o_101090a0_0 *)(&l_48), edx, out_eax, out_ecx, out_edx));
            t43 = (*out_edx);
            if ((*((uintptr_t *)&l_50.f_4)) == 0)
            {
                eax = *((uintptr_t *)&l_50.f_4);
                edx = t43;
            E_10217901:;
                esi = 0u;
            }
            else
            {
                eax = *((uintptr_t *)&l_50.f_4);
                edx = t43;
            E_102178fc:;
                esi = ((struct o_1000be50_v51 *)eax)->f_4;
            }
        E_10217903:;
            if (esi != 0)
            {
            E_10217907:;
                if ((*((uint8_t *)esi)) != 0u)
                {
                E_1021790c:;
                    ecx = 0u;
                L_1021790e:;
                E_1021790e:;
                    if (((int32_t)ecx) >= 1)
                    {
                        goto L_10217934;
                    }
                E_10217913:;
                    if ((*((uint8_t *)esi)) == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        goto L_1021792d;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                L_10217919:;
                E_10217919:;
                    if (((uint8_t)eax) == 0x2eu)
                    {
                        goto L_10217927;
                    }
                E_1021791d:;
                    if (((struct o_10076ab0_v1470 *)esi)->f_1 != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10076ab0_v1470 *)esi)->f_1;
                        esi = (uintptr_t)(&((struct o_10076ab0_v1470 *)esi)->f_1);
                        goto L_10217919;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10076ab0_v1470 *)esi)->f_1;
                    esi = (uintptr_t)(&((struct o_10076ab0_v1470 *)esi)->f_1);
                E_10217925:;
                L_1021792d:;
                E_1021792d:;
                    if ((*((uint8_t *)esi)) != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                        ecx = (uint32_t)ecx + 1u;
                        goto L_1021790e;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                }
            }
        L_10217934:;
        E_10217934:;
            arg_0x4 = 3u;
            edi = (uintptr_t)(&l_28);
        L_10217940:;
        E_10217940:;
            ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
            if (((uint8_t *)esi) != 0)
            {
            E_1021794a:;
                if ((*((uint8_t *)esi)) != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                E_10217950:;
                    l_68 = 0x2eu;
                    l_6c.f_0 = eax;
                    *out_edx = edx;
                    t44 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
                    t45 = (*out_edx);
                    if (((uint8_t)t44) != 0u)
                    {
                        edx = t45;
                    }
                    else
                    {
                        eax = t44;
                    E_10217960:;
                        ebx = 5u;
                    L_10217965:;
                    E_10217965:;
                        t46 = (uint32_t)(*((uintptr_t *)edi)) << 6u;
                        *((uintptr_t *)edi) = t46;
                        if ((*((uint8_t *)esi)) == 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                            edx = t46;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                            edx = t46;
                        E_10217972:;
                            l_68 = 0x2eu;
                            l_6c.f_0 = eax;
                            *out_edx = edx;
                            t47 = char_equals_nonzero(eax, (uint32_t)((uint8_t)0x2eu));
                            t48 = (*out_edx);
                            if (((uint8_t)t47) != 0u)
                            {
                                eax = t47;
                                edx = t48;
                            }
                            else
                            {
                                eax = t47;
                                edx = t48;
                            E_10217982:;
                                if ((*((uint8_t *)esi)) <= 0x60u)
                                {
                                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                                E_10217992:;
                                    eax = ((uint8_t)eax) - 0x20u;
                                }
                                else
                                {
                                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                                E_10217988:;
                                    eax = ((uint8_t)eax) - 0x40u;
                                }
                            E_1021799a:;
                                t49 = (uint32_t)(*((uintptr_t *)edi)) | ((uint32_t)eax & 0x3fu);
                                *((uintptr_t *)edi) = t49;
                                eax = (uint32_t)eax & 0x3fu;
                                esi = (uint32_t)esi + 1u;
                            }
                        }
                    E_102179a4:;
                        if (ebx != 1u)
                        {
                            ebx = (uint32_t)ebx - 1u;
                            goto L_10217965;
                        }
                    E_102179a7:;
                    }
                }
            }
        E_102179ab:;
            t50 = (uint32_t)arg_0x4 - 1u;
            t51 = arg_0x4;
            arg_0x4 = t50;
            if (t51 != 1u)
            {
                eax = t50;
                edi = (uint32_t)edi + 4u;
                goto L_10217940;
            }
            eax = t50;
        E_102179b9:;
            *out_edx = edx;
            (GNString_fn_10109110((uintptr_t)(&l_48), out_eax, out_ecx, out_edx), 0u);
            t52 = (*out_edx);
            l_68 = (uintptr_t)(&l_48);
            *out_eax = (uintptr_t)(&l_48);
            *out_edx = t52;
            t53 = (XI_AT(-108) BuildReportAttrLine_do__copyData((uint32_t *)(&l_28), (uintptr_t)(&l_48), ebx, edi, esi, out_edx));
            t54 = (*out_edx);
            l_68 = (uintptr_t)(&l_48);
            *out_edx = t54;
            t55 = (GNString_ctor_RC8GNString(-108, (uintptr_t)(&l_40), (uintptr_t)(&l_48), out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
            t56 = (*out_edx);
            (XI_AT(-104) NetCellFont_Release((struct o_101090a0_0 *)(&l_48), edx, out_eax, out_ecx, out_edx));
            l_68 = (uintptr_t)(&l_30);
            l_6c.f_0 = (uintptr_t)(&l_40);
            l_70.f_0 = (uintptr_t)(&l_38);
            *out_eax = (uintptr_t)(&l_40);
            *out_edx = (uintptr_t)(&l_30);
            t57 = (uint32_t)(FDtHist_SetAttrValue(-116, (uintptr_t)l_54, (uintptr_t)(&l_38), (uintptr_t)(&l_40), (uintptr_t)(&l_30), 0u, ebx, edi, esi, out_eax, out_ecx, out_edx), (*out_eax));
            t58 = (uint32_t)(*out_edx);
            *out_edx = t58;
            t59 = (XI_AT(-104) NetCellFont_Release((struct o_101090a0_0 *)(&l_40), edx, out_eax, out_ecx, out_edx));
            t60 = (*out_edx);
            *out_edx = t60;
            t61 = (XI_AT(-104) NetCellFont_Release((struct o_101090a0_0 *)(&l_38), edx, out_eax, out_ecx, out_edx));
            t62 = (*out_edx);
            eax = t61;
            edx = t62;
        }
    }
E_10217a11:;
    *out_eax = eax;
    *out_edx = edx;
    t63 = (XI_AT(-104) NetCellFont_Release((struct o_101090a0_0 *)(&l_30), edx, out_eax, out_ecx, out_edx));
    t64 = (*out_edx);
    *out_edx = t64;
    t65 = (XI_AT(-104) NetCellFont_Release((struct o_101090a0_0 *)(&l_50), edx, out_eax, out_ecx, out_edx));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
    esi = l_64.f_0;
    goto L_10217a24;
L_10217834:;
E_10217834:;
    if ((*((uint8_t *)esi)) != 0u)
    {
    E_10217839:;
        esi = (uint32_t)esi + 1u;
    }
    goto L_1021783a;
L_10217927:;
E_10217927:;
    if ((*((uint8_t *)esi)) != 0u)
    {
    E_1021792c:;
        esi = (uint32_t)esi + 1u;
    }
    goto L_1021792d;
}

#undef GNString_fn_10109110
#undef GNString_ctor_PCUc
#undef GNString_ctor_RC8GNString
#undef FDtHist_SetAttrValue
#undef FDtHistIter_dtor
#undef FDtHistIter_IsDone
#undef XiTextInputContext_getString
#undef fn_10312090
#undef l_1c
#undef l_28
#undef l_30
#undef l_38
#undef l_40
#undef l_48
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW__InputCB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) FaqWndMainW__InputCB(((a0) == 0x102176e2u ? 1u : (a0) == 0x102176edu ? 2u : (a0) == 0x10217710u ? 3u : (a0) == 0x1021771fu ? 4u : (a0) == 0x1021774cu ? 5u : (a0) == 0x1021775cu ? 6u : (a0) == 0x10217773u ? 7u : (a0) == 0x10217778u ? 8u : (a0) == 0x102177fau ? 9u : (a0) == 0x10217802u ? 10u : (a0) == 0x1021780au ? 11u : (a0) == 0x1021780fu ? 12u : (a0) == 0x10217811u ? 13u : (a0) == 0x10217815u ? 14u : (a0) == 0x1021781au ? 15u : (a0) == 0x1021781cu ? 16u : (a0) == 0x10217820u ? 17u : (a0) == 0x10217826u ? 18u : (a0) == 0x1021782au ? 19u : (a0) == 0x10217832u ? 20u : (a0) == 0x10217834u ? 21u : (a0) == 0x10217839u ? 22u : (a0) == 0x1021783au ? 23u : (a0) == 0x10217841u ? 24u : (a0) == 0x1021784du ? 25u : (a0) == 0x10217857u ? 26u : (a0) == 0x1021785du ? 27u : (a0) == 0x1021786du ? 28u : (a0) == 0x10217872u ? 29u : (a0) == 0x1021787fu ? 30u : (a0) == 0x1021788fu ? 31u : (a0) == 0x10217895u ? 32u : (a0) == 0x1021789fu ? 33u : (a0) == 0x102178a7u ? 34u : (a0) == 0x102178b1u ? 35u : (a0) == 0x102178b4u ? 36u : (a0) == 0x102178b8u ? 37u : (a0) == 0x102178c6u ? 38u : (a0) == 0x102178fcu ? 39u : (a0) == 0x10217901u ? 40u : (a0) == 0x10217903u ? 41u : (a0) == 0x10217907u ? 42u : (a0) == 0x1021790cu ? 43u : (a0) == 0x1021790eu ? 44u : (a0) == 0x10217913u ? 45u : (a0) == 0x10217919u ? 46u : (a0) == 0x1021791du ? 47u : (a0) == 0x10217925u ? 48u : (a0) == 0x10217927u ? 49u : (a0) == 0x1021792cu ? 50u : (a0) == 0x1021792du ? 51u : (a0) == 0x10217934u ? 52u : (a0) == 0x10217940u ? 53u : (a0) == 0x1021794au ? 54u : (a0) == 0x10217950u ? 55u : (a0) == 0x10217960u ? 56u : (a0) == 0x10217965u ? 57u : (a0) == 0x10217972u ? 58u : (a0) == 0x10217982u ? 59u : (a0) == 0x10217988u ? 60u : (a0) == 0x10217992u ? 61u : (a0) == 0x1021799au ? 62u : (a0) == 0x102179a4u ? 63u : (a0) == 0x102179a7u ? 64u : (a0) == 0x102179abu ? 65u : (a0) == 0x102179b9u ? 66u : (a0) == 0x10217a11u ? 67u : (a0) == 0x10217a24u ? 68u : (a0) == 0x10217a2eu ? 69u : (a0) == 0x10217a3bu ? 70u : 0u), (struct o_102176d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))

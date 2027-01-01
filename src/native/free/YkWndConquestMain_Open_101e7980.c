/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e7980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_Open_101e7980.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "YkWndConquestMain_Close_101e6ca0.h"
#include "YkWndConquestMain_Open_step_OnZoneChange_101e8c00.h"
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "YmResource_fn_10071050_10071050.h"
#include "get_font_by_index_101c8c30.h"

void YkWndConquestMain_Open(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d21;
    double d32;
    double d35;
    double d39;
    double d40;
    double d41;
    double d58;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101e7992u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e7992;
    case 0x101e799bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e799b;
    case 0x101e79aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e79ae;
    case 0x101e79b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e79b2;
    case 0x101e79bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e79bf;
    case 0x101e79d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e79d3;
    case 0x101e79dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e79dc;
    case 0x101e79fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi - 0x158u); goto E_101e79fa;
    case 0x101e7a04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi - 0x158u); goto E_101e7a04;
    case 0x101e7a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e7a1f;
    case 0x101e7a4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7a4f;
    case 0x101e7a69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7a69;
    case 0x101e7a87u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7a87;
    case 0x101e7a8eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7a8e;
    case 0x101e7ac1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7ac1;
    case 0x101e7aefu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7aef;
    case 0x101e7b1fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7b1f;
    case 0x101e7b4eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7b4e;
    case 0x101e7b5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7b5d;
    case 0x101e7b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7b63;
    case 0x101e7b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7b7a;
    case 0x101e7b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7b84;
    case 0x101e7b94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7b94;
    case 0x101e7b9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7b9a;
    case 0x101e7b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7b9f;
    case 0x101e7ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7ba5;
    case 0x101e7bb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7bb5;
    case 0x101e7bb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7bb8;
    case 0x101e7bc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7bc5;
    case 0x101e7bd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7bd0;
    case 0x101e7bdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_101e7bdf;
    case 0x101e7d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e7d74;
    case 0x101e7dc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e7dc8;
    case 0x101e7dcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e7dcf;
    case 0x101e7de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e7de6;
    case 0x101e7e03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e7e03;
    case 0x101e7e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e7e1c;
    case 0x101e7e35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e7e35;
    case 0x101e7e4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e7e4e;
    case 0x101e7e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e7e58;
    case 0x101e7e68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101e7e68;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((int32_t)arg_0x4 < 0)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101e7e68;
    }
    ebx = arg_0x4;
    E_101e7992: ;
    if ((int32_t)ebx >= 4)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101e7e68;
    }
    E_101e799b: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = YkWndConquestMain_Close(arg2, 0u);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_101e79ae: ;
        if (ebx == 0u)
        {
    E_101e79b2: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x7bu));
            *out_ebx = ebx;
            *out_edx = edx;
            ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x18u), 0x7bu, (0x7bu >> 8), (0x7bu >> 16), &pnx_callee_eax, out_edx);
            t3 = (*out_edx);
            edx = t3;
        }
    }
    E_101e79bf: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x158u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u));
        goto L_101e79dc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u));
    E_101e79d3: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self) + 0x158u;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_101e7e68;
    }
L_101e79dc: ;
    E_101e79dc: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x158u));
    t4 = xi_ld16(XI_PTR(unsigned char *, 0x1037f454u + ebx * 2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    *out_eax = eax;
    *out_edx = edx;
    t5 = YkCommon_LoadMenuShapeFile(XI_CAST(unsigned char *, t4), t4, (uint32_t)(uintptr_t)(self) + 0x158u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx);
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        goto L_101e7a1f;
    }
    edx = t6;
    E_101e79fa: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_101e7e68;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u));
    E_101e7a04: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t7 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    { *out_ecx = (uint32_t)(uintptr_t)(self) + 0x158u; YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), out_ecx, out_edx); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = in_ebp;
    return;
L_101e7a1f: ;
    E_101e7a1f: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))));
    t10 = xi_ld32(XI_PTR(unsigned char *, eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x154u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u), (uint32_t)(t9));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint16_t)(1u));
    *out_eax = t9;
    t11 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    eax = t11;
    ecx = 0x10381e10u;
    edx = (uint32_t)(uintptr_t)(self) + 0xf4u;
L_101e7a4f: ;
    E_101e7a4f: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t12));
    if ((int32_t)(ecx + 2u) < (int32_t)0x10381e40u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_101e7a4f;
    }
    edx = edx + 4u;
    E_101e7a69: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xf4u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint16_t)(0x18u));
    if (t13 > 3u) goto L_101e7b4e;
    eax = t13;
    E_101e7a87: ;
    switch (eax)
    {
    case 0: goto L_101e7a8e;
    case 1: goto L_101e7ac1;
    case 2: goto L_101e7aef;
    case 3: goto L_101e7b1f;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_101e7a8e: ;
    E_101e7a8e: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint32_t)(0x1037fcd0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u), (uint16_t)(4u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u), (uint16_t)(0x17u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint16_t)(0xa9u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au), (uint16_t)(4u));
L_101e7b4e: ;
    E_101e7b4e: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u)) <= 0)
    {
        ecx = 0x18u;
        edi = (uint32_t)(uintptr_t)(self) + 0xf4u;
    }
    else
    {
    E_101e7b5d: ;
        ecx = 0u;
        ebx = arg_0x4;
        ebp = 0u;
L_101e7b63: ;
    E_101e7b63: ;
        if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) + 0x1cu)) + 6u)) & 0xfu) != ebx)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) + 0x1cu));
        }
        else
        {
            eax = ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
            edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) + 0x1cu)) + 6u)) & 0xfu;
            edi = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) + 0x1cu));
    E_101e7b7a: ;
            if (xi_ld16(XI_PTR(unsigned char *, edi + 2u)) != 0xffffu)
            {
                edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 2u));
    E_101e7b94: ;
                if ((uint16_t)edx != 0xfffeu) goto L_101e7b9f;
    E_101e7b9a: ;
                xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax)) | 1u));
L_101e7bb8: ;
    E_101e7bb8: ;
                t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
                xi_st8(XI_PTR(unsigned char *, ecx + t15), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + t15)) | 0x20u));
            }
            else
            {
    E_101e7b84: ;
                xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax)) | 1u));
                xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)))) & 0xdfu));
            }
L_101e7bc5: ;
    E_101e7bc5: ;
            xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) + 5u), (uint8_t)(0u));
        }
    E_101e7bd0: ;
        if ((int32_t)(ebp + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u)))
        {
            ecx = ecx + 0x20u;
            ebp = ebp + 1u;
            goto L_101e7b63;
        }
        ecx = ecx + 0x20u;
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u));
    }
    E_101e7bdf: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
    t17 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(t16));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au), (uint16_t)((uint16_t)t17));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u), (uint32_t)(arg2));
    YkWndConquestMain_Open_step_OnZoneChange(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x1cu), arg2, out_ecx, out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint16_t)(0xfff8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)(0xfff8u));
    t18 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t19 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t20 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    arg_0x4 = t18;
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x1032ac88u))) * (double)(XI_GLOBAL(float, 0x10339c1cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (float)((float)d21));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (float)((float)d21));
    *out_eax = t18;
    *out_edx = t19 - t20;
    t22 = YkWindows_UpdateScreenTransform(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) | 5u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa2u), (uint8_t)(1u));
    t25 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    t26 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t27 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    t28 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    arg_0x4 = t25;
    t29 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - t28);
    t30 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t31 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10335310u)) * (double)(int32_t)arg_0x4) * (double)(XI_GLOBAL(float, 0x1032dfb8u)));
    t33 = arg_0x4;
    arg_0x4 = t29;
    t34 = (uint32_t)(int16_t)(t26 - t27);
    d35 = (double)(XI_GLOBAL(float, 0x1032ac88u));
    t36 = arg_0x4;
    arg_0x4 = t34;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)((uint16_t)((t30 & 0xffff00ffu) | (t30 >> 8u | 1u) << 8u)));
    t37 = (uint32_t)(int16_t)(t31 - t28);
    t38 = arg_0x4;
    d39 = xi_fr(pnx_fcw, (double)(int32_t)t36 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * (double)(int32_t)t36) * (double)(XI_GLOBAL(float, 0x10329ce8u))));
    arg_0x4 = t37;
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x1032ac88u))) * (double)(XI_GLOBAL(float, 0x10331380u)));
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t38 * (double)(XI_GLOBAL(float, 0x10335310u))) * (double)(XI_GLOBAL(float, 0x10339c18u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d40));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (float)((float)d41));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (float)((float)d39));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)t33 - d32)));
    t42 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st8(XI_PTR(unsigned char *, t42 + 0x88u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(0x41700000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t43 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu)) + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t43));
    *out_edx = t43;
    CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t43, 1u, 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx);
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578244u)) + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t45));
    CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t45, 1u, 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t46 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578468u)) + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t46));
    *out_eax = t46;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10578468u));
    t47 = (XI_GLOBAL(uint32_t, 0x10578468u));
    t48 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t46, 1u, 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx);
    t49 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10381ea8u));
    *out_ebx = 0u;
    *out_edx = t49;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), 0x10381ea8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        edx = t51;
        goto L_101e7e4e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    ecx = t50;
    edx = t51;
    E_101e7d74: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
    *out_eax = eax;
    *out_edx = edx;
    t52 = (get_font_by_index(0xau, &pnx_callee_eax), pnx_callee_eax);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t52));
    { pnx_callee_esi = (*out_esi); YkWndImage_SetAnimeCursor((uint32_t)(uintptr_t)(self), t52, (*out_eax), (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi); t54 = 0u; }
    t55 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u));
    t56 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    arg_0x4 = t55;
    t57 = arg_0x4;
    arg_0x4 = (uint32_t)(int16_t)t56;
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)(double)(int32_t)t57));
    d58 = (double)(float)(double)(int32_t)arg_0x4;
    xi_stf32(pnx_sp0 + (-24), (float)((float)d58));
    *out_edx = (uint32_t)(int16_t)t56;
    YkWndImage_SetPosAuto(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (pnx_sp0_src - 0x1cu), cow_f2bits(d58), cow_f2bits((double)(float)(double)(int32_t)t57), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t59 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x7cu), (uint32_t)(0x101e7e90u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u)) > 3u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_101e7e68;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
    edx = t59;
    E_101e7dc8: ;
    switch (eax)
    {
    case 0: goto L_101e7dcf;
    case 1: goto L_101e7e03;
    case 2: goto L_101e7e1c;
    case 3: goto L_101e7e35;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_101e7ac1: ;
    E_101e7ac1: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint32_t)(0x103811f0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u), (uint16_t)(6u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint16_t)(0x22u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au), (uint16_t)(0x18u));
    goto L_101e7b4e;
L_101e7aef: ;
    E_101e7aef: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint32_t)(0x10381630u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u), (uint16_t)(8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u), (uint16_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint16_t)(0x2au));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au), (uint16_t)(0x21u));
    goto L_101e7b4e;
L_101e7b1f: ;
    E_101e7b1f: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint32_t)(0x10381b70u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u), (uint16_t)(9u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint16_t)(0x15u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au), (uint16_t)(1u));
    goto L_101e7b4e;
L_101e7b9f: ;
    E_101e7b9f: ;
    if (xi_ld16(XI_PTR(unsigned char *, edi)) != 0u) goto L_101e7bb5;
    E_101e7ba5: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax)) & 0xfeu));
    xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)))) & 0xdfu));
    goto L_101e7bc5;
L_101e7bb5: ;
    E_101e7bb5: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax)) & 0xfeu));
    goto L_101e7bb8;
L_101e7dcf: ;
    E_101e7dcf: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10381e94u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t70 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), 0x10381e94u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x8eu));
    eax = t70;
    ecx = t71;
    edx = t72;
    loc_14 = 0x8eu;
L_101e7de6: ;
    E_101e7de6: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xdu));
    *out_eax = eax;
    t73 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), loc_14, (*out_edx), (pnx_sp0_src - 0x1cu), 0xdu, loc_14, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb8u), (uint32_t)(t73));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb4u), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = in_ebp;
    return;
L_101e7e03: ;
    E_101e7e03: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10381e80u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t67 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), 0x10381e80u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x8cu));
    eax = t67;
    ecx = t68;
    edx = t69;
    loc_14 = 0x8cu;
    goto L_101e7de6;
L_101e7e1c: ;
    E_101e7e1c: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10381e6cu));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t64 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), 0x10381e6cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x8fu));
    eax = t64;
    ecx = t65;
    edx = t66;
    loc_14 = 0x8fu;
    goto L_101e7de6;
L_101e7e35: ;
    E_101e7e35: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10381e58u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t61 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), 0x10381e58u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xa2u));
    eax = t61;
    ecx = t62;
    edx = t63;
    loc_14 = 0xa2u;
    goto L_101e7de6;
L_101e7e4e: ;
    E_101e7e4e: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)))) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))));
        esi = xi_ld32(pnx_sp0 + (-4));
    E_101e7e58: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t74 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t75 = (*out_edx);
        { *out_ecx = esi; YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), out_ecx, out_edx); }
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
L_101e7e68: ;
    E_101e7e68: ;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = in_ebp;
    return;
}

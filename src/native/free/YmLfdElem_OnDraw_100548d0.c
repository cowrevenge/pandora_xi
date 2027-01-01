/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100548d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmLfdElem_OnDraw_100548d0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "Camera_GetFloat2E0_10014d80.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step_10074700.h"
#include "SkyDome_ScaleAlpha_1003e330.h"
#include "YmDB_AddFlareCol_10014f70.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "flare_draw_pieces_1003ebf0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "occlusion_query_entry_1006c280.h"

uint32_t YmLfdElem_OnDraw(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double d1;
    double d100;
    double d103;
    double d108;
    double d112;
    double d116;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d26;
    double d27;
    double d28;
    double d29;
    double d33;
    double d34;
    double d40;
    double d44;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d57;
    double d61;
    double d75;
    double d76;
    double d83;
    double d87;
    double d91;
    double d97;
    double d98;
    double d99;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_38;
    uint32_t t10;
    uint32_t t101;
    uint32_t t102;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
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
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x100548f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_100548f7;
    case 0x10054905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054905;
    case 0x1005490du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005490d;
    case 0x10054912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054912;
    case 0x1005491au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005491a;
    case 0x10054921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054921;
    case 0x1005493bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005493b;
    case 0x10054994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054994;
    case 0x10054999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054999;
    case 0x100549bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100549bd;
    case 0x100549d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100549d5;
    case 0x10054a19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054a19;
    case 0x10054a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054a2e;
    case 0x10054a3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054a3e;
    case 0x10054a5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054a5b;
    case 0x10054aabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054aab;
    case 0x10054ac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054ac1;
    case 0x10054ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054ae7;
    case 0x10054af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054af7;
    case 0x10054affu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054aff;
    case 0x10054b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054b1a;
    case 0x10054b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054b2a;
    case 0x10054b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054b41;
    case 0x10054b52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10054b52;
    case 0x10054b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10054b56;
    case 0x10054b58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10054b58;
    case 0x10054b86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054b86;
    case 0x10054b96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054b96;
    case 0x10054bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054bbe;
    case 0x10054be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054be6;
    case 0x10054c0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054c0e;
    case 0x10054c4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054c4b;
    case 0x10054c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054c53;
    case 0x10054c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054c78;
    case 0x10054c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054c80;
    case 0x10054ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10054ca1;
    case 0x10054ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10054ca7;
    case 0x10054cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054cac;
    case 0x10054cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054cb1;
    case 0x10054cd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10054cd5;
    case 0x10054cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10054cdb;
    case 0x10054ce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054ce0;
    case 0x10054ce5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054ce5;
    case 0x10054d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10054d0a;
    case 0x10054d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10054d10;
    case 0x10054d15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054d15;
    case 0x10054d1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054d1a;
    case 0x10054d3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054d3d;
    case 0x10054d43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10054d43;
    case 0x10054d48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10054d48;
    case 0x10054d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10054d4d;
    case 0x10054d5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10054d5b;
    case 0x10054d5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10054d5e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self)));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    *out_edx = in_edx;
    t2 = SkyDome_ScaleAlpha(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), in_fswx, (pnx_sp0_src - 0x50u), xi_as_f32(cow_f2bits((double)(float)d1)), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    E_100548f7: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax));
    XI_GLOBAL(uint32_t, 0x1047bc0cu) = (uint32_t)(t4);
    *out_eax = t4;
    *out_edx = edx;
    t5 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    E_10054905: ;
    if (eax == 0u) goto L_100549bd;
    E_1005490d: ;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    E_10054912: ;
    if (eax == 0u) goto L_100549bd;
    E_1005491a: ;
    *out_eax = eax;
    t10 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
    eax = t10;
    E_10054921: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, eax + 0x30u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, eax + 0x34u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, eax + 0x38u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
    *out_eax = t13;
    *out_edx = t12;
    t14 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_1005493b: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, eax + 0x4cu));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x44u)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d17));
    d18 = xi_fr(pnx_fcw, (double)(float)d17 * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) - cow_bits2f(t16));
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x48u)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d18));
    d21 = xi_fr(pnx_fcw, d20 * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d21));
    d22 = xi_fr(pnx_fcw, d19 * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d22));
    *out_eax = eax + 0x44u;
    *out_edx = edx;
    { *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); t23 = ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step((*out_eax), out_ecx, out_edx); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    E_10054994: ;
    Camera_GetFloat2E0(pnx_st, pnx_top, pnx_fcw);
    d26 = xi_fpop(pnx_st, pnx_top);
    x0 = d26;
    E_10054999: ;
    d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * -x0);
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d27));
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * -x0);
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d28));
    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * -x0);
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d29));
L_100549d5: ;
    E_100549d5: ;
    d33 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc4u));
    xi_stf32(pnx_sp0 + (-72), (float)((float)d33));
    d34 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc0u));
    xi_stf32(pnx_sp0 + (-76), (float)((float)d34));
    t35 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb10u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t35));
    t36 = (XI_GLOBAL(uint32_t, 0x1047bbb4u)) + 0x10u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    t38 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t37 + 0x80u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 7u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 1u, t36, t35, cow_f2bits(d34), cow_f2bits(d33));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    E_10054a19: ;
    d40 = (double)xi_ldf32(pnx_sp0 + (-20));
    if (d40 < (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d40, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
    E_10054a2e: ;
        *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        *out_edx = edx;
        t41 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        t42 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t41 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    E_10054a3e: ;
        d44 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 8u)) * (double)(XI_GLOBAL(float, 0x1032b088u)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d44));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        t45 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        t46 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t45 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
        eax = t46;
    E_10054a5b: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        d47 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) - (double)xi_ldf32(pnx_sp0 + (-60)));
        d48 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) * (double)(XI_GLOBAL(float, 0x1032b088u)));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d58u))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d50u))));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d47));
        d49 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) - d48);
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d49));
        d50 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) + (double)xi_ldf32(pnx_sp0 + (-60)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d50));
        d51 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + d48);
        xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d51));
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x10456d58u));
        *out_edx = (XI_GLOBAL(uint32_t, 0x10456d50u));
        t52 = (XI_GLOBAL(uint32_t, 0x10456d58u));
        t53 = (XI_GLOBAL(uint32_t, 0x10456d50u));
        { pnx_callee_eax = (*out_eax); t54 = (app_get_bg_height(&pnx_callee_eax), pnx_callee_eax); }
        t55 = (*out_ecx);
        t56 = (*out_edx);
        eax = t54;
        ecx = t55;
        edx = t56;
    E_10054aab: ;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint16_t)eax));
        d57 = (double)(float)(double)(int32_t)(uint16_t)eax;
        xi_stf32(pnx_sp0 + (-92), (float)((float)d57));
        *out_eax = (uint16_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t58 = (app_get_bg_width(&pnx_callee_eax), pnx_callee_eax); }
        t59 = (*out_ecx);
        t60 = (*out_edx);
        eax = t58;
        ecx = t59;
        edx = t60;
    E_10054ac1: ;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint16_t)eax));
        d61 = (double)(float)(double)(int32_t)(uint16_t)eax;
        xi_stf32(pnx_sp0 + (-96), (float)((float)d61));
        t62 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t62));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = t62;
        *out_edx = edx;
        t63 = occlusion_query_entry(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17fu), xi_ld32(pnx_sp0 + (-92)), xi_ld32(pnx_sp0 + (-88)), xi_ld32(pnx_sp0 + (-84)), xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t62, cow_f2bits(d61), (*out_edx), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_edx);
        t64 = (*out_edx);
        eax = t63;
        edx = t64;
    E_10054ae7: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
        }
        else
        {
            edi = eax;
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
    E_10054af7: ;
            if ((int32_t)edi > 0)
            {
    E_10054aff: ;
                xi_st32(pnx_sp0 + (-72), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047bc0cu))));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3cu));
                t65 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t65));
                *out_edx = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
                t66 = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
                pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 3u, t65, 0x3cu, t66);
                t67 = (*out_edx);
                edx = t67;
    E_10054b1a: ;
                *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                *out_edx = edx;
                t68 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t69 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t68 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
                t70 = (*out_edx);
                eax = t69;
                edx = t70;
    E_10054b2a: ;
                t71 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t71));
                *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t72 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t73 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t72 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
                eax = t73;
    E_10054b41: ;
                t74 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t74));
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) == 0u)
                {
                    loc_38 = t74;
    E_10054b56: ;
                    eax = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
                    loc_38 = t74;
    E_10054b52: ;
                    eax = xi_ld32(XI_PTR(unsigned char *, eax));
                }
    E_10054b58: ;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
                d75 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-60)) - (double)xi_ldf32(pnx_sp0 + (-24)));
                xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d75));
                d76 = xi_fr(pnx_fcw, (double)(int32_t)loc_38 - (double)xi_ldf32(pnx_sp0 + (-28)));
                xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d76));
                t77 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t77));
                t78 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t78));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
                *out_edx = t77;
                { xi_st32(pnx_sp0 + (-72), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); (flare_draw_pieces(0u, XI_CAST(unsigned char *, eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), edi, xi_as_f32(t78), xi_as_f32(t77), cow_f2bits((double)(float)d76), xi_as_f32(cow_f2bits((double)(float)d75)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                t79 = (*out_edx);
                edx = t79;
    E_10054b86: ;
                *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t80 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t81 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t80 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
                eax = t81;
    E_10054b96: ;
                t82 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 8u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 8u)) >> 0x1fu)) >> 1u);
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t82));
                d83 = xi_fr(pnx_fcw, (double)(int32_t)t82 - (double)xi_ldf32(pnx_sp0 + (-28)));
                xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d83));
                *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t84 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t85 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t84 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
                eax = t85;
    E_10054bbe: ;
                t86 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) >> 0x1fu)) >> 1u);
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t86));
                d87 = xi_fr(pnx_fcw, (double)(int32_t)t86 - (double)xi_ldf32(pnx_sp0 + (-24)));
                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d87));
                *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t88 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t89 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t88 + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
                eax = t89;
    E_10054be6: ;
                t90 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 8u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 8u)) >> 0x1fu)) >> 1u);
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t90));
                d91 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) / (double)(int32_t)t90);
                xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d91));
                *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t92 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t93 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc8u));
                t94 = (CAcc_fn_10009e00(t93, &pnx_callee_eax), pnx_callee_eax);
                t95 = (*out_ecx);
                eax = t94;
                ecx = t95;
    E_10054c0e: ;
                t96 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) >> 0x1fu)) >> 1u);
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t96));
                d97 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) / (double)(int32_t)t96);
                d98 = (double)xi_ldf32(pnx_sp0 + (-60));
                d99 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d97 * d97) + xi_fr(pnx_fcw, d98 * d98)))) * (double)(XI_GLOBAL(float, 0x1032b6d4u))));
                if (!(d99 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (t96 & 0xffff0000u) | (uint16_t)xi_fsw(d99, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    x0 = d99;
                }
                else
                {
                    eax = (t96 & 0xffff0000u) | (uint16_t)xi_fsw(d99, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    x0 = d99;
    E_10054c4b: ;
                    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
                }
    E_10054c53: ;
                d100 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)((int32_t)edi >> 3u)));
                t101 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19cu));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t101));
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19cu)) != 0u)
                {
                    loc_38 = t101;
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d100 * (double)(int32_t)(uint32_t)((int32_t)edi >> 3u)) * (double)(XI_GLOBAL(float, 0x1032a778u)));
                }
                else
                {
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d100 * (double)(int32_t)(uint32_t)((int32_t)edi >> 3u)) * (double)(XI_GLOBAL(float, 0x1032a778u)));
    E_10054c78: ;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
                    loc_38 = 0x80808080u;
                }
    E_10054c80: ;
                t102 = (uint8_t)xi_ld32(pnx_sp0 + (-54));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t102));
                d103 = xi_fr(pnx_fcw, (double)(int32_t)t102 * x0);
                if (!(d103 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d103, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
                    edx = t102;
                    x1 = d103;
    E_10054ca7: ;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_fpush(pnx_st, pnx_top, x1);
                    t104 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t105 = (*out_ecx);
                    t106 = (*out_edx);
                    eax = t104;
                    ecx = t105;
                    edx = t106;
    E_10054cac: ;
                    eax = (uint8_t)eax;
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                }
                else
                {
                    edx = t102;
                    x1 = d103;
    E_10054ca1: ;
                    eax = 0u;
                }
    E_10054cb1: ;
                xi_st8(pnx_sp0 + (-54), (uint8_t)((uint8_t)eax));
                t107 = (uint8_t)xi_ld32(pnx_sp0 + (-55));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t107));
                d108 = xi_fr(pnx_fcw, (double)(int32_t)t107 * x0);
                if (!(d108 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (t107 & 0xffff0000u) | (uint16_t)xi_fsw(d108, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
                    x1 = d108;
    E_10054cdb: ;
                    *out_edx = edx;
                    xi_fpush(pnx_st, pnx_top, x1);
                    t109 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t110 = (*out_edx);
                    eax = t109;
                    edx = t110;
    E_10054ce0: ;
                    eax = (uint8_t)eax;
                }
                else
                {
                    x1 = d108;
    E_10054cd5: ;
                    eax = 0u;
                }
    E_10054ce5: ;
                xi_st8(pnx_sp0 + (-55), (uint8_t)((uint8_t)eax));
                t111 = (uint8_t)xi_ld32(pnx_sp0 + (-56));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t111));
                d112 = xi_fr(pnx_fcw, (double)(int32_t)t111 * x0);
                if (!(d112 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d112, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
                    ecx = t111;
                    x1 = d112;
    E_10054d10: ;
                    *out_ecx = ecx;
                    xi_fpush(pnx_st, pnx_top, x1);
                    t113 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t114 = (*out_ecx);
                    eax = t113;
                    ecx = t114;
    E_10054d15: ;
                    eax = (uint8_t)eax;
                }
                else
                {
                    ecx = t111;
                    x1 = d112;
    E_10054d0a: ;
                    eax = 0u;
                }
    E_10054d1a: ;
                t115 = xi_ld32(pnx_sp0 + (-53));
                xi_st8(pnx_sp0 + (-56), (uint8_t)((uint8_t)eax));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint8_t)t115));
                d116 = xi_fr(pnx_fcw, x0 * (double)(int32_t)(uint8_t)t115);
                if (!(d116 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d116, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    edx = (uint8_t)t115;
                    x0 = d116;
    E_10054d43: ;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_fpush(pnx_st, pnx_top, x0);
                    t117 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t118 = (*out_ecx);
                    t119 = (*out_edx);
                    eax = t117;
                    ecx = t118;
                    edx = t119;
    E_10054d48: ;
                    eax = (uint8_t)eax;
                }
                else
                {
                    edx = (uint8_t)t115;
                    x0 = d116;
    E_10054d3d: ;
                    eax = 0u;
                }
    E_10054d4d: ;
                xi_st8(pnx_sp0 + (-53), (uint8_t)((uint8_t)eax));
                t120 = xi_ld32(pnx_sp0 + (-56));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t120));
                *out_eax = t120;
                *out_edx = edx;
                t121 = pnx_gcall_at((pnx_sp0_src - 0x44u), 0x10014f70u, 0x0u, 0u, 0u, 0u, 1u, t120);
                t122 = (*out_edx);
                eax = t121;
                edx = t122;
    E_10054d5b: ;
            }
        }
    }
    E_10054d5e: ;
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_edx = edx;
    return eax;
L_100549bd: ;
    E_100549bd: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t31));
    t32 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t32));
    goto L_100549d5;
    return 0u;
}

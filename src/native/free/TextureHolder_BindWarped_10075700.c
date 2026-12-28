/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextureHolder_BindWarped_10075700.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "TexRef_EnsureRenderTarget_100755a0.h"
#include "fn_103134c6_103134c6.h"
#include "forward_to_CDx_PushRenderTarget_stub_1006a060.h"

void TextureHolder_BindWarped(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, float arg_0x8, float arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d1;
    double d17;
    double d18;
    double d25;
    double d27;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    uint32_t loc_18;
    double loc_4_f;
    double loc_c_f;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    ;
    switch (pnx_entry)
    {
    case 0x10075713u: in_eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075713;
    case 0x10075724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075724;
    case 0x1007572bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007572b;
    case 0x1007572eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007572e;
    case 0x10075749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075749;
    case 0x10075751u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075751;
    case 0x10075758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075758;
    case 0x10075774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075774;
    case 0x1007577du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007577d;
    case 0x10075781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075781;
    case 0x10075784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075784;
    case 0x1007579bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007579b;
    case 0x100757a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100757a4;
    case 0x100757b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100757b9;
    case 0x100757c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100757c3;
    case 0x100757c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100757c6;
    case 0x100757dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100757da;
    case 0x1007581au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007581a;
    case 0x10075825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075825;
    case 0x10075836u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075836;
    case 0x10075843u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075843;
    case 0x100758a2u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100758a2;
    case 0x100758a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100758a6;
    case 0x100758b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100758b1;
    case 0x100758cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100758cb;
    case 0x100758e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100758e2;
    case 0x100758fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100758fa;
    case 0x10075907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075907;
    case 0x1007591fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007591f;
    case 0x1007592bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007592b;
    case 0x10075939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10075939;
    default: break;
    }
E_10075700:
    if (xi_ld32(self + (0)) == 0u) goto L_1007591f;
    ecx = xi_ld32(self + (0));
E_10075713:
    d1 = (double)arg_0xc;
    if (d1 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10075751;
    }
E_10075724:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (64)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (64));
    }
    else
    {
E_1007572b:
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (68));
    }
E_1007572e:
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax));
E_10075749:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10075751: ;
E_10075751:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (TexRef_EnsureRenderTarget(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_ebx, edx, esi, in_ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10075758:
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d158u))) + (12));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d158u))) + (8));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d158u))) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (forward_to_CDx_PushRenderTarget_stub((XI_GLOBAL(uint32_t, 0x1047bfa8u)), (pnx_esp - 0x10u), t5, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10075774:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (64)) == 0u)
    {
        esi = xi_ld32(self + (0));
E_10075781:
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (64));
E_1007577d:
        esi = eax;
    }
E_10075784:
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t6;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047bfa8u))), (uint32_t)(uintptr_t)(t6), 0u, (uint32_t)(uintptr_t)(esi));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1007579b:
    if ((XI_GLOBAL(uint8_t, 0x1047d1fcu)) & 1u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d1fcu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d1fcu));
E_100757a4:
        XI_GLOBAL(uint8_t, 0x1047d1fcu) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t10 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047d174u)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_100757b9:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t13 = fn_103134c6(0x10075950u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_100757c3: ;
    }
E_100757c6:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047d174u), 0x103547a4u, 0x10354708u, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0xcu), 0x103547a4u, 0x10354708u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_100757da:
    t15 = (XI_GLOBAL(uint32_t, 0x1047d150u)) - 1u;
    t16 = (XI_GLOBAL(uint32_t, 0x1047d150u)) * 2u + 2u;
    d17 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)(int32_t)t15);
    d18 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)(int32_t)t15) * (double)xi_as_f32(arg_0x10)) * (double)(XI_GLOBAL(float, 0x1032a3b0u)));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047d150u));
    *out_edx = t16;
    t19 = (XI_GLOBAL(uint32_t, 0x1047d150u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t20 = (DynVB_Reserve(XI_CAST(unsigned char *, (*out_ecx)), t16, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    loc_c_f = d17;
    loc_4_f = d18;
E_1007581a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t22 = DynVB_Lock(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u))), eax, in_ebx, in_edi, esi, in_ebx, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t22;
E_10075825:
    t23 = (XI_GLOBAL(uint32_t, 0x1047d150u));
    arg_0x10 = (uint32_t)(0u);
    if ((int32_t)(t23 + 1u) <= 0)
    {
        edx = t23 + 1u;
    }
    else
    {
E_10075836:
        ecx = 0u;
        x1 = cow_bits2f(0u);
        x0 = (double)arg_0x8;
L_10075843: ;
E_10075843:
        t24 = arg_0x10;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0x3f800000u));
        xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)(double)(int32_t)t24));
        arg_0x10 = (uint32_t)(ecx + 1u);
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * (double)arg_0xc);
        xi_stf32(XI_PTR(unsigned char *, eax) + (20), (float)((float)d25));
        xi_stf32(XI_PTR(unsigned char *, eax) + (24), (float)((float)x1));
        t26 = (XI_GLOBAL(uint32_t, 0x1047d200u));
        xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (40), (uint32_t)(0x3f800000u));
        xi_stf32(XI_PTR(unsigned char *, eax) + (28), (float)((float)(double)(int32_t)t26));
        xi_stf32(XI_PTR(unsigned char *, eax) + (32), (float)((float)(double)(int32_t)t24));
        d27 = xi_fr(pnx_fcw, d25 + (double)(XI_GLOBAL(float, 0x1032961cu)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (48), (float)((float)d27));
        xi_stf32(XI_PTR(unsigned char *, eax) + (52), (float)((float)x1));
        if ((int32_t)(ecx + 1u) < (int32_t)((XI_GLOBAL(uint32_t, 0x1047d150u)) + 1u))
        {
            eax = eax + 0x38u;
            ecx = ecx + 1u;
            x1 = xi_fr(pnx_fcw, x1 + loc_c_f);
            x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
            goto L_10075843;
        }
        eax = eax + 0x38u;
        x1 = xi_fr(pnx_fcw, x1 + loc_c_f);
        x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
E_100758a2:
        edx = 0x3f800000u;
    }
E_100758a6:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (DynVB_Unlock(XI_CAST(unsigned char *, (*out_ecx))), 0u);
    t28 = (*out_edx);
    edx = t28;
E_100758b1:
    t29 = (XI_GLOBAL(uint32_t, 0x1047d150u)) * 2u;
    t30 = (XI_GLOBAL(uint32_t, 0x1047bba8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (CMoVuElem_Draw(XI_CAST(unsigned char *, t30), 0u, t29, 5u, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_ecx);
    ecx = t31;
E_100758cb:
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t32) + (0));
    t33 = xi_ld32(XI_PTR(unsigned char *, t32) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t32), 0x1bu, 0u);
    t34 = (*out_edx);
    edx = t34;
E_100758e2:
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t35;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t36 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t35) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (0))), (uint32_t)(uintptr_t)(t35), 0xfu, 1u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_100758fa:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    CMoD3mLightmapElem_do_PopRenderTargetDefault(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))), 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10075907:
    t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d158u))) + (4));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    loc_18 = t38;
L_1007592b: ;
E_1007592b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(loc_18));
E_10075939:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1007591f: ;
E_1007591f:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    loc_18 = 0u;
    goto L_1007592b;
}

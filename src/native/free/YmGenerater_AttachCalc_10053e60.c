/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_AttachCalc_10053e60.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmGenerater_BuildAttachMatrix_1003be10.h"

uint32_t YmGenerater_AttachCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d14;
    double d22;
    double d27;
    double d31;
    double d32;
    double d35;
    double d39;
    double d40;
    double d44;
    double d47;
    double d48;
    double d54;
    double d59;
    double d64;
    double d65;
    double d68;
    double d72;
    double d73;
    double d77;
    double d81;
    double d82;
    double d83;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t66;
    uint32_t t67;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t84;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x10053e8bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10053e8b;
    case 0x10053e95u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10053e95;
    case 0x10053e9au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10053e9a;
    case 0x10053ea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10053ea9;
    case 0x10053eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10053eb3;
    case 0x10053f00u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10053f00;
    case 0x10053f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10053f0b;
    case 0x10053f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10053f19;
    case 0x10053f35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); goto E_10053f35;
    case 0x10053f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); goto E_10053f44;
    case 0x10053f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); goto E_10053f4d;
    case 0x10053f54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10053f54;
    case 0x10053f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10053f5e;
    case 0x10053f6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10053f6e;
    case 0x10053f77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10053f77;
    case 0x10053f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10053f7f;
    case 0x10053f89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10053f89;
    case 0x10053f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10053f8d;
    case 0x10053fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10053fa9;
    case 0x10053fafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10053faf;
    case 0x10053fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10053fbc;
    case 0x10053fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10053fe1;
    case 0x10054006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054006;
    case 0x10054010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054010;
    case 0x10054018u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10054018;
    case 0x10054036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10054036;
    case 0x10054039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10054039;
    case 0x10054042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10054042;
    case 0x10054054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10054054;
    case 0x10054063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10054063;
    case 0x1005406cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1005406c;
    case 0x10054073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054073;
    case 0x1005407du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005407d;
    case 0x1005408du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005408d;
    case 0x10054096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054096;
    case 0x1005409eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1005409e;
    case 0x100540a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100540a5;
    case 0x100540a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100540a9;
    case 0x100540c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100540c5;
    case 0x100540cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100540cb;
    case 0x100540dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100540dc;
    case 0x10054104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10054104;
    case 0x10054129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054129;
    case 0x10054133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10054133;
    case 0x1005413bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1005413b;
    case 0x1005415fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1005415f;
    case 0x10054165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10054165;
    case 0x10054171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10054171;
    case 0x10054186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10054186;
    case 0x1005418fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1005418f;
    case 0x10054197u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10054197;
    default: break;
    }

    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(0u));
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) & 1u) * 0x10u == 0u)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) & 1u) * 0x10u;
        goto L_10054197;
    }
    E_10053e8b: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u)) == 0u) goto L_10053f00;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u));
    E_10053e95: ;
    if (eax >= 2u)
    {
        edx = in_edx;
    }
    else
    {
    E_10053e9a: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x7bu));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0x7bu, (*out_edx), out_edx);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u), (uint32_t)(t1));
        edx = t2;
    }
    E_10053ea9: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u)) == 0u)
    {
        loc_2c = in_ebx;
        loc_30 = in_esi;
        goto L_10053f19;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u));
    E_10053eb3: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    *out_eax = t8;
    t9 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x28u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    eax = t9;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    loc_34 = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    loc_38 = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
L_10053f0b: ;
    E_10053f0b: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    *out_edx = edx;
    YmGenerater_BuildAttachMatrix(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), eax, loc_38, loc_34, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (float)((float)d14));
    edx = t13;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
L_10053f19: ;
    E_10053f19: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) >> 0x14u & 0xfu) - 1u > 7u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) >> 0x14u & 0xfu;
        loc_34 = in_ebp;
        loc_38 = in_edi;
        goto L_10054036;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) >> 0x14u & 0xfu) - 1u;
    E_10053f35: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x100541a0u + xi_ld8(XI_PTR(unsigned char *, 0x100541a8u + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x100541a8u + eax));
    switch (t15 - XI_RD)
    {
    case 0x10053f44u: goto L_10053f44;
    case 0x10053f4du: goto L_10053f4d;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10053f00: ;
    E_10053f00: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t11 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x28u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    eax = t11;
    edx = t12;
    loc_34 = 0u;
    loc_38 = 0u;
    goto L_10053f0b;
L_10053f44: ;
    E_10053f44: ;
    *out_eax = eax;
    *out_edx = edx;
    t19 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x30u), (*out_edx), (pnx_sp0_src - 0x3cu), out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
L_10053f54: ;
    E_10053f54: ;
    if (eax == 0u)
    {
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        goto L_10054036;
    }
    edi = eax;
    E_10053f5e: ;
    d22 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    if (d22 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
    E_10053f77: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
        loc_28 = 0x3f800000u;
    }
    else
    {
    E_10053f6e: ;
        t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
        loc_28 = t23;
    }
    E_10053f7f: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) >> 0x14u & 3u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) >> 0x14u;
        goto L_10053fe1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) >> 0x14u;
    E_10053f89: ;
    if ((eax & 2u) == 0u)
    {
    E_10053fa9: ;
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
    else
    {
    E_10053f8d: ;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
        t24 = xi_ld32(XI_PTR(unsigned char *, edi));
        pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t24 + 0x9cu)), 0x12u, 0u, edi, 0u, 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        d27 = xi_fpop(pnx_st, pnx_top);
        ecx = t25;
        edx = t26;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d27 - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)xi_ldf32(pnx_sp0 + (-40))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    }
    E_10053faf: ;
    t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (float)((float)x0));
    if ((t28 & 0x100000u) == 0u)
    {
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        goto L_10054039;
    }
    E_10053fbc: ;
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x98u)), 0x12u, 0u, edi, 0u, 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    d31 = xi_fpop(pnx_st, pnx_top);
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d31 - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)xi_ldf32(pnx_sp0 + (-40))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (float)((float)d32));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (float)((float)d32));
    ecx = t29;
    edx = t30;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
L_10054042: ;
    E_10054042: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u)) & 0xfu) - 1u > 7u)
    {
        eax = (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u)) & 0xfu) - 1u;
        goto L_1005415f;
    }
    eax = (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u)) & 0xfu) - 1u;
    E_10054054: ;
    t49 = xi_ld32(XI_PTR(unsigned char *, 0x100541b0u + xi_ld8(XI_PTR(unsigned char *, 0x100541b8u + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x100541b8u + eax));
    switch (t49 - XI_RD)
    {
    case 0x10054063u: goto L_10054063;
    case 0x1005406cu: goto L_1005406c;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10053f4d: ;
    E_10053f4d: ;
    *out_eax = eax;
    *out_edx = edx;
    t16 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x30u), (*out_edx), (pnx_sp0_src - 0x3cu), out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    goto L_10053f54;
L_10053fe1: ;
    E_10053fe1: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t33 = xi_ld32(XI_PTR(unsigned char *, edi));
    pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t33 + 0x98u)), 0x12u, 0u, edi, 0u, 0u);
    t34 = (*out_edx);
    d35 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d35));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
    *out_edx = t34;
    t36 = xi_ld32(XI_PTR(unsigned char *, edi));
    t37 = pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t36 + 0x9cu)), 0x12u, 0u, edi, 0u, 0u);
    t38 = (*out_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    d40 = (double)xi_ldf32(pnx_sp0 + (-36));
    if (!(d39 < d40))
    {
        ecx = edi;
        edx = t38;
    E_10054010: ;
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x9cu)), 0x12u, 0u, ecx, 0u, 0u);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        d47 = xi_fpop(pnx_st, pnx_top);
        ecx = t45;
        edx = t46;
        x0 = d47;
    }
    else
    {
        eax = (t37 & 0xffff0000u) | (uint16_t)xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx);
        ecx = edi;
    E_10054006: ;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
        t41 = xi_ld32(XI_PTR(unsigned char *, edi));
        pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t41 + 0x98u)), 0x12u, 0u, ecx, 0u, 0u);
        t42 = (*out_ecx);
        t43 = (*out_edx);
        d44 = xi_fpop(pnx_st, pnx_top);
        ecx = t42;
        edx = t43;
        x0 = d44;
    }
    E_10054018: ;
    d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)xi_ldf32(pnx_sp0 + (-40))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (float)((float)d48));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (float)((float)d48));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (float)((float)d48));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    goto L_10054042;
L_10054036: ;
    E_10054036: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint32_t)(0x3f800000u));
L_10054039: ;
    E_10054039: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint32_t)(0x3f800000u));
    goto L_10054042;
L_10054063: ;
    E_10054063: ;
    *out_eax = eax;
    *out_edx = edx;
    t52 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x30u), (*out_edx), (pnx_sp0_src - 0x3cu), out_edx);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
L_10054073: ;
    E_10054073: ;
    if (eax == 0u)
    {
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        goto L_1005415f;
    }
    edi = eax;
    E_1005407d: ;
    d54 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    if (d54 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d54, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10054096: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
        loc_28 = 0x3f800000u;
    }
    else
    {
    E_1005408d: ;
        t55 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t55));
        eax = t55;
        loc_28 = t55;
    }
    E_1005409e: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u)) & 3u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u));
        goto L_10054104;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u));
    E_100540a5: ;
    if ((eax & 2u) == 0u)
    {
    E_100540c5: ;
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
    else
    {
    E_100540a9: ;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
        t56 = xi_ld32(XI_PTR(unsigned char *, edi));
        t57 = pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t56 + 0x9cu)), 0x12u, 0u, edi, 0u, 0u);
        t58 = (*out_edx);
        d59 = xi_fpop(pnx_st, pnx_top);
        eax = t57;
        edx = t58;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)xi_ldf32(pnx_sp0 + (-40))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    }
    E_100540cb: ;
    t60 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (float)((float)x0));
    if (!(t60 & 1u))
    {
        eax = (eax & 0xffffff00u) | t60;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        goto L_10054165;
    }
    E_100540dc: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
    *out_edx = edx;
    t61 = xi_ld32(XI_PTR(unsigned char *, edi));
    t62 = pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t61 + 0x98u)), 0x12u, 0u, edi, 0u, 0u);
    t63 = (*out_edx);
    d64 = xi_fpop(pnx_st, pnx_top);
    d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d64 - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)xi_ldf32(pnx_sp0 + (-40))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (float)((float)d65));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (float)((float)d65));
    eax = t62;
    edx = t63;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
L_10054171: ;
    E_10054171: ;
    d83 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
    if (d83 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d83, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ebp = loc_34;
        edi = loc_38;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d83, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ebp = loc_34;
        edi = loc_38;
    E_10054186: ;
        t84 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(t84));
    }
    E_1005418f: ;
    *out_ebx = loc_2c;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1005406c: ;
    E_1005406c: ;
    *out_eax = eax;
    *out_edx = edx;
    t50 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x30u), (*out_edx), (pnx_sp0_src - 0x3cu), out_edx);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
    goto L_10054073;
L_10054104: ;
    E_10054104: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t66 = xi_ld32(XI_PTR(unsigned char *, edi));
    pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t66 + 0x98u)), 0x12u, 0u, edi, 0u, 0u);
    t67 = (*out_edx);
    d68 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d68));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
    *out_edx = t67;
    t69 = xi_ld32(XI_PTR(unsigned char *, edi));
    t70 = pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t69 + 0x9cu)), 0x12u, 0u, edi, 0u, 0u);
    t71 = (*out_edx);
    d72 = xi_fpop(pnx_st, pnx_top);
    d73 = (double)xi_ldf32(pnx_sp0 + (-36));
    if (!(d72 < d73))
    {
        ecx = edi;
        edx = t71;
    E_10054133: ;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
        *out_edx = edx;
        t78 = xi_ld32(XI_PTR(unsigned char *, edi));
        t79 = pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t78 + 0x9cu)), 0x12u, 0u, ecx, 0u, 0u);
        t80 = (*out_edx);
        d81 = xi_fpop(pnx_st, pnx_top);
        eax = t79;
        edx = t80;
        x0 = d81;
    }
    else
    {
        eax = (t70 & 0xffff0000u) | (uint16_t)xi_fsw(d72, d73, (*pnx_top), 0u, in_fswx);
        ecx = edi;
    E_10054129: ;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
        t74 = xi_ld32(XI_PTR(unsigned char *, edi));
        t75 = pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t74 + 0x98u)), 0x12u, 0u, ecx, 0u, 0u);
        t76 = (*out_edx);
        d77 = xi_fpop(pnx_st, pnx_top);
        eax = t75;
        edx = t76;
        x0 = d77;
    }
    E_1005413b: ;
    d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)xi_ldf32(pnx_sp0 + (-40))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (float)((float)d82));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (float)((float)d82));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (float)((float)d82));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    goto L_10054171;
L_1005415f: ;
    E_1005415f: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(0x3f800000u));
L_10054165: ;
    E_10054165: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(0x3f800000u));
    goto L_10054171;
L_10054197: ;
    E_10054197: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dd932.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltTriangle3D_102dd932.h"
#include "Allocator_Generic_10311bfb.h"
#include "TF_Row_vector_deleting_dtor_102dd8e6.h"
#include "eh_vector_copy_constructor_iterator_10317843.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXBlt_BltTriangle3D(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x80u;
double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_8;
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
    uint32_t t21;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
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
    uint32_t t58;
    uint32_t t6;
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
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    ;
;
    switch (pnx_entry)
    {
    case 0x102dd93cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102dd93c;
    case 0x102dd98eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dd98e;
    case 0x102dd99cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dd99c;
    case 0x102dd9b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dd9b3;
    case 0x102dd9c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dd9c1;
    case 0x102dd9dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dd9da;
    case 0x102dd9e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102dd9e8;
    case 0x102dda1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dda1f;
    case 0x102dda2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_102dda2b;
    case 0x102dda46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dda46;
    case 0x102dda4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_102dda4e;
    case 0x102dda55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dda55;
    case 0x102dda64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dda64;
    case 0x102dda77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dda77;
    case 0x102dda82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_102dda82;
    case 0x102dda90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dda90;
    case 0x102dda98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_102dda98;
    case 0x102dda9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dda9f;
    case 0x102ddaaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddaae;
    case 0x102ddabbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddabb;
    case 0x102ddac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddac4;
    case 0x102ddad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddad5;
    case 0x102ddad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddad9;
    case 0x102ddae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddae0;
    case 0x102ddaefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddaef;
    case 0x102ddb07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddb07;
    case 0x102ddb1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddb1e;
    case 0x102ddb25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddb25;
    case 0x102ddb34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddb34;
    case 0x102ddb4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ddb4f;
    case 0x102ddb5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_102ddb5e;
    case 0x102ddb6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ddb6c;
    case 0x102ddb71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_102ddb71;
    case 0x102ddb73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddb73;
    case 0x102ddb81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ddb81;
    case 0x102ddb84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102ddb84;
    case 0x102ddba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddba9;
    case 0x102ddbb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddbb6;
    case 0x102ddbccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddbcc;
    case 0x102ddbe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ddbe6;
    case 0x102ddbf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102ddbf8;
    case 0x102ddbfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddbfe;
    case 0x102ddc10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddc10;
    case 0x102ddc1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddc1e;
    case 0x102ddc40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddc40;
    case 0x102ddc92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddc92;
    case 0x102ddc97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddc97;
    case 0x102ddca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddca6;
    case 0x102ddcacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddcac;
    case 0x102ddcafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddcaf;
    case 0x102ddcbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddcbb;
    case 0x102ddccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddcca;
    case 0x102ddcd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddcd9;
    case 0x102ddcdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddcdc;
    case 0x102ddce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddce1;
    case 0x102ddcf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ddcf1;
    case 0x102ddd01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddd01;
    case 0x102ddd1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102ddd1b;
    case 0x102ddd2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddd2c;
    case 0x102ddd2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ddd2f;
    case 0x102ddd38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102ddd38;
    case 0x102ddd3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddd3b;
    case 0x102ddd3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddd3f;
    case 0x102ddd4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddd4d;
    case 0x102ddd51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddd51;
    case 0x102ddd58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102ddd58;
    case 0x102ddd5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddd5d;
    case 0x102ddd64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddd64;
    case 0x102ddd6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ddd6b;
    case 0x102ddd73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ddd73;
    case 0x102ddd7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ddd7b;
    case 0x102ddd83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ddd83;
    case 0x102ddd8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ddd8b;
    case 0x102ddd92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ddd92;
    default: break;
    }
E_102dd932:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103281a3u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102dd93cu));
E_102dd93c:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (8));
    t2 = ~(t1 >> 0x12u) & 1u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t2));
    t3 = ~(t1 >> 0x10u) & 1u;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t5));
    *out_eax = xi_ld32(self + (0));
    *out_ecx = t3;
    *out_edx = in_edx;
    t6 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
    t7 = pnx_gcall_at(pnx_esp, 0x102dd629u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    edi = ~(t1 >> 0x11u) & 1u;
E_102dd98e:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_30 = 0u;
        loc_2c = 0u;
        loc_5c = 0u;
        loc_60 = 0u;
        loc_48 = eax;
        goto L_102ddd58;
    }
    loc_48 = eax;
E_102dd99c:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4188));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t11));
    *out_eax = xi_ld32(self + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
    t13 = pnx_gcall_at(pnx_esp, 0x102dd629u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(edi));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_102dd9b3:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_30 = eax;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        goto L_102ddd58;
    }
    loc_30 = eax;
E_102dd9c1:
    t16 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4192));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4192));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t18));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t19 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
    t20 = pnx_gcall_at(pnx_esp, 0x102dd629u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_102dd9da:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_2c = eax;
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        goto L_102ddd58;
    }
    loc_2c = eax;
E_102dd9e8:
    t22 = xi_ld32(pnx_sp0 + (-72)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-72))) + (0));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t22));
    t23 = xi_ld32(pnx_sp0 + (-48)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-48))) + (0));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t23));
    t24 = loc_2c + xi_ld32(XI_PTR(unsigned char *, loc_2c) + (0));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4192)) * 0xcu + 4u;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t25));
    *out_eax = t25;
    t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4192));
    pnx_esp = pnx_sp0_src - 0x64u;
    t27 = Allocator_Generic(t25, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    edi = t26;
E_102dda1f:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    t29 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (eax == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-112));
E_102dda4e:
        t33 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        eax = 0u;
        loc_18 = 0u;
        loc_8 = 0u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-112));
E_102dda2b:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x102dd620u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x102dd613u));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(edi));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(0xcu));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(eax + 4u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax + 4u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
        *out_eax = eh_vector_copy_constructor_iterator(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-116)), 0xcu, xi_ld32(pnx_sp0 + (-120)), xi_ld32(pnx_sp0 + (-116)), ebx, edi, edx, esi, 0u, (pnx_sp0_src - 0x74u), eax + 4u, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        ecx = t30;
        edx = t31;
E_102dda46:
        t32 = xi_ld32(pnx_sp0 + (-92));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t32));
        eax = t32;
        loc_18 = t32;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102dda55:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    if (eax == 0u)
    {
        ebx = 1u;
        loc_5c = eax;
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        goto L_102ddd51;
    }
    loc_5c = eax;
E_102dda64:
    t34 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t34 << 4u));
    *out_eax = t34 << 4u;
    pnx_esp = pnx_sp0_src - 0x64u;
    t35 = Allocator_Generic(t34 << 4u, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
    edi = t34;
E_102dda77:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    if (eax == 0u)
    {
E_102dda98:
        t39 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        eax = 0u;
        loc_20 = 0u;
        loc_8 = 1u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-112));
        loc_60 = eax;
E_102dda82:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
        *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, edi, edx, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_edx);
        edx = t37;
E_102dda90:
        t38 = xi_ld32(pnx_sp0 + (-96));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t38));
        eax = t38;
        loc_20 = t38;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102dda9f:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    if (eax == 0u)
    {
        ebx = 1u;
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = eax;
        goto L_102ddd51;
    }
    loc_60 = eax;
E_102ddaae:
    t40 = xi_ld32(pnx_sp0 + (-44)) + 4u;
    if (t40 >= xi_ld32(pnx_sp0 + (-40)))
    {
        ebx = 1u;
        edi = t40;
        goto L_102ddae0;
    }
    ecx = t40;
    ebx = 1u;
    edi = t40;
L_102ddabb: ;
E_102ddabb:
    edx = ecx + xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    ecx = ecx + 4u;
L_102ddad5: ;
E_102ddad5:
    if (ecx < edx) goto L_102ddac4;
E_102ddad9:
    if (edx < xi_ld32(pnx_sp0 + (-40)))
    {
        ecx = edx;
        goto L_102ddabb;
    }
L_102ddae0: ;
E_102ddae0:
    t43 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    if (edi >= xi_ld32(pnx_sp0 + (-40)))
    {
        eax = edi;
        goto L_102ddd4d;
    }
    eax = edi;
    loc_44 = 0u;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_102ddaef: ;
E_102ddaef:
    t44 = eax + xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax + 4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax + 4u));
    if (eax + 4u >= eax + xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
    {
        edx = t44;
        loc_1c = t44;
        loc_58 = eax + 4u;
        loc_14 = eax + 4u;
        goto L_102ddbb6;
    }
    edx = t44;
    loc_1c = t44;
    loc_58 = eax + 4u;
    loc_14 = eax + 4u;
L_102ddb07: ;
E_102ddb07:
    t45 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24))));
    if (t45 != 0u) goto L_102ddba9;
    ecx = xi_ld32(pnx_sp0 + (-24));
    ebx = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24));
E_102ddb1e:
    if (loc_24 == 0u) goto L_102ddb34;
    eax = loc_24;
E_102ddb25:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t46 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    t47 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t47));
    loc_24 = t47;
L_102ddb84: ;
E_102ddb84:
    t52 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184)) * 0x10u;
    t53 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    edi = t53;
    eax = 0u;
    ecx = t52 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t52 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_102ddba9: ;
E_102ddba9:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 8u));
    if (loc_14 + 8u < edx)
    {
        loc_14 = loc_14 + 8u;
        goto L_102ddb07;
    }
    loc_14 = loc_14 + 8u;
L_102ddbb6: ;
E_102ddbb6:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t54 = xi_ld32(pnx_sp0 + (-48)) + 4u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t54));
    if (xi_ld32(pnx_sp0 + (-48)) + 4u >= xi_ld32(pnx_sp0 + (-84)))
    {
        loc_3c = 0u;
        goto L_102ddcdc;
    }
    loc_3c = 0u;
    loc_40 = t54;
L_102ddbcc: ;
E_102ddbcc:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(loc_44));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(loc_3c));
    t55 = loc_40 + xi_ld32(XI_PTR(unsigned char *, loc_40) + (0));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t55));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))), (uint32_t)(uintptr_t)(loc_3c), (uint32_t)(uintptr_t)(loc_44), (uint32_t)(uintptr_t)(loc_20));
    t56 = (*out_edx);
    edx = t56;
    edi = t55;
E_102ddbe6:
    t57 = xi_ld32(pnx_sp0 + (-72)) + 4u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t57));
    if (xi_ld32(pnx_sp0 + (-72)) + 4u >= xi_ld32(pnx_sp0 + (-80)))
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        loc_38 = t57;
E_102ddbf8:
        edx = xi_ld32(pnx_sp0 + (-32)) + 8u;
L_102ddbfe: ;
E_102ddbfe:
        t58 = loc_38 + xi_ld32(XI_PTR(unsigned char *, loc_38) + (0));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t58));
        eax = t58;
        ecx = xi_ld32(pnx_sp0 + (-88));
        loc_34 = t58;
L_102ddcaf: ;
E_102ddcaf:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
        if (ecx < xi_ld32(pnx_sp0 + (-28)))
        {
            loc_14 = ecx;
            goto L_102ddc10;
        }
        loc_14 = ecx;
E_102ddcbb:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        if (eax < xi_ld32(pnx_sp0 + (-80)))
        {
            edx = edx + 0x10u;
            loc_38 = eax;
            goto L_102ddbfe;
        }
        edx = edx + 0x10u;
    }
E_102ddcca:
    t64 = xi_ld32(pnx_sp0 + (-60));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t64 + 1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    if (edi < xi_ld32(pnx_sp0 + (-84)))
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_3c = t64 + 1u;
        loc_40 = edi;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_102ddbcc;
    }
    loc_3c = t64 + 1u;
E_102ddcd9:
    edx = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_102ddcdc: ;
E_102ddcdc:
    ebx = loc_58;
L_102ddd3b: ;
E_102ddd3b:
    if (ebx < edx) goto L_102ddce1;
E_102ddd3f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44 + 1u));
    if (edx < xi_ld32(pnx_sp0 + (-40)))
    {
        eax = edx;
        loc_44 = loc_44 + 1u;
        goto L_102ddaef;
    }
    eax = edx;
L_102ddd4d: ;
E_102ddd4d:
    esi = 0u;
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
L_102ddd5d: ;
E_102ddd5d:
    if (loc_5c == 0u)
    {
        ecx = loc_5c;
    }
    else
    {
        ecx = loc_5c;
E_102ddd64:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(3u));
        *out_ebx = ebx;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
        t73 = TF_Row_vector_deleting_dtor(XI_CAST(unsigned char *, ecx), 3u, eax, edi, edx, esi, 0u, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        eax = t73;
        ecx = t74;
        edx = t75;
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
E_102ddd6b:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(loc_2c));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
    t76 = operator_delete(loc_2c, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_102ddd73:
    t79 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t79));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x70u;
    t80 = operator_delete(t79, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t81 = (*out_ecx);
    t82 = (*out_edx);
    eax = t80;
    ecx = t81;
    edx = t82;
E_102ddd7b:
    t83 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t83));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x74u;
    t84 = operator_delete(t83, (pnx_sp0_src - 0x6cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
E_102ddd83:
    t87 = xi_ld32(pnx_sp0 + (-96));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t87));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x78u;
    t88 = operator_delete(t87, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t89 = (*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
E_102ddd8b:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x7cu;
    *out_eax = operator_delete(0u, (pnx_sp0_src - 0x74u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t91 = (*out_edx);
    edx = t91;
E_102ddd92:
    t92 = xi_ld32(pnx_sp0 + (-16));
    t93 = xi_ld32(pnx_sp0 + (-100));
    t94 = xi_ld32(pnx_sp0 + (-104));
    t95 = xi_ld32(pnx_sp0 + (-108));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t92));
    *out_ebx = t93;
    *out_esi = t94;
    *out_edi = t95;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
L_102ddac4: ;
E_102ddac4:
    t41 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24)) + 8u));
    t42 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0xcu + t42 + 8u), (uint32_t)(t41 + 1u));
    ecx = ecx + 8u;
    ebx = t42;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    goto L_102ddad5;
L_102ddb34: ;
E_102ddb34:
    t48 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t48 << 4u));
    *out_eax = t48 << 4u;
    pnx_esp = pnx_sp0_src - 0x64u;
    t49 = Allocator_Generic(t48 << 4u, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
    edi = t48;
E_102ddb4f:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    if (eax == 0u)
    {
E_102ddb71:
        eax = 0u;
        loc_8 = 2u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-112));
        loc_4c = eax;
E_102ddb5e:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
        *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, edi, edx, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t51 = (*out_edx);
        edx = t51;
E_102ddb6c:
        eax = xi_ld32(pnx_sp0 + (-76));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102ddb73:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        goto L_102ddd51;
    }
E_102ddb81:
    edx = xi_ld32(pnx_sp0 + (-28));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    goto L_102ddb84;
L_102ddc10: ;
E_102ddc10:
    if (xi_ld32(pnx_sp0 + (-64)) + 4u >= edi) goto L_102ddcac;
    ebx = xi_ld32(pnx_sp0 + (-64)) + 4u;
L_102ddc1e: ;
E_102ddc1e:
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24))));
    ecx = loc_38 + 4u;
L_102ddc92: ;
E_102ddc92:
    if (ecx < loc_34) goto L_102ddc40;
E_102ddc97:
    if (ebx + 8u < xi_ld32(pnx_sp0 + (-76)))
    {
        ecx = loc_14;
        ebx = ebx + 8u;
        goto L_102ddc1e;
    }
    ecx = loc_14;
E_102ddca6:
    eax = loc_34;
    edi = xi_ld32(pnx_sp0 + (-76));
L_102ddcac: ;
E_102ddcac:
    ecx = ecx + 8u;
    goto L_102ddcaf;
L_102ddc40: ;
E_102ddc40:
    d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4))) * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (4)));
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0x10u)));
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0x10u), (float)((float)d60));
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0x10u + 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0x10u + 4u), (float)((float)d61));
    d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0x10u + 8u)));
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0x10u + 8u), (float)((float)d62));
    d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0x10u + 0xcu)));
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0x10u + 0xcu), (float)((float)d63));
    ecx = ecx + 8u;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_102ddc92;
L_102ddce1: ;
E_102ddce1:
    t65 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24)) + 8u));
    t66 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t67 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, t66 * 0xcu + t67 + 8u), (uint32_t)(t65 - 1u));
    if (t65 != 1u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
        edi = t66 * 0xcu + t67;
E_102ddcf1:
        t68 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        t69 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188));
        if (t69 == 0u)
        {
            loc_14 = 0u;
            goto L_102ddd2f;
        }
        ecx = xi_ld32(self + (4));
        loc_14 = 0u;
L_102ddd01: ;
E_102ddd01:
        t70 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) + xi_ld32(XI_PTR(unsigned char *, ecx) + (4184)) * loc_14 * 0x10u;
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t70));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-116), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(loc_14));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), (uint32_t)(uintptr_t)(t70));
E_102ddd1b:
        t71 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t71 + 1u));
        if (t71 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188)))
        {
            ecx = xi_ld32(self + (4));
            loc_14 = t71 + 1u;
            goto L_102ddd01;
        }
        loc_14 = t71 + 1u;
E_102ddd2c:
        edx = xi_ld32(pnx_sp0 + (-28));
L_102ddd2f: ;
E_102ddd2f:
        t72 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t72));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
        loc_24 = edi;
    }
E_102ddd38:
    ebx = ebx + 8u;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_102ddd3b;
L_102ddd51: ;
E_102ddd51:
    esi = 0x8007000eu;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    goto L_102ddd5d;
L_102ddd58: ;
E_102ddd58:
    ebx = 1u;
    esi = 0x80004005u;
    goto L_102ddd5d;
    return eax;
}

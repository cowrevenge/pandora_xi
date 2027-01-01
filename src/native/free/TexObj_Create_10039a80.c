/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexObj_Create_10039a80.h"
#include "D3DXCheckTextureRequirements_102d2f60.h"
#include "D3DXCreateCubeTexture_102d303f.h"
#include "D3DXCreateTexture_102d2fd9.h"
#include "TexObj_Upload_10039e50.h"

uint32_t TexObj_Create(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_50;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10039abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039abc;
    case 0x10039ac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039ac2;
    case 0x10039acau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039aca;
    case 0x10039ad0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039ad0;
    case 0x10039ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039ad8;
    case 0x10039adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039adc;
    case 0x10039ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039ae4;
    case 0x10039ae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039ae8;
    case 0x10039af0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039af0;
    case 0x10039afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039afd;
    case 0x10039b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b05;
    case 0x10039b0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b0d;
    case 0x10039b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b15;
    case 0x10039b17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b17;
    case 0x10039b1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b1c;
    case 0x10039b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b22;
    case 0x10039b28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b28;
    case 0x10039b2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b2b;
    case 0x10039b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b32;
    case 0x10039b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b39;
    case 0x10039b43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b43;
    case 0x10039b57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b57;
    case 0x10039b67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b67;
    case 0x10039b6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b6f;
    case 0x10039b78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b78;
    case 0x10039b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b82;
    case 0x10039b8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b8d;
    case 0x10039b95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b95;
    case 0x10039b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039b9d;
    case 0x10039ba7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039ba7;
    case 0x10039bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10039bc7;
    case 0x10039bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039bcc;
    case 0x10039bd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039bd0;
    case 0x10039bddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039bdd;
    case 0x10039be7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039be7;
    case 0x10039bf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039bf0;
    case 0x10039bf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039bf9;
    case 0x10039bfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039bfe;
    case 0x10039c03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039c03;
    case 0x10039c0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039c0a;
    case 0x10039c0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039c0c;
    case 0x10039c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039c17;
    case 0x10039c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039c20;
    case 0x10039c26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039c26;
    case 0x10039c45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10039c45;
    case 0x10039c4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039c4a;
    case 0x10039c95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10039c95;
    case 0x10039c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10039c9d;
    case 0x10039cc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039cc7;
    case 0x10039ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039ccd;
    case 0x10039cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039cdb;
    case 0x10039d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10039d26;
    case 0x10039d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10039d2e;
    case 0x10039d55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039d55;
    case 0x10039d5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039d5f;
    case 0x10039d73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039d73;
    case 0x10039d85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10039d85;
    case 0x10039d87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039d87;
    case 0x10039d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039d91;
    case 0x10039d97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039d97;
    case 0x10039d9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039d9f;
    case 0x10039db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10039db6;
    case 0x10039db8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039db8;
    case 0x10039dc0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039dc0;
    case 0x10039dcdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10039dcd;
    case 0x10039dd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10039dd2;
    case 0x10039dd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10039dd8;
    case 0x10039ddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10039ddc;
    case 0x10039de3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039de3;
    case 0x10039de7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10039de7;
    case 0x10039df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039df1;
    case 0x10039df9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039df9;
    case 0x10039e08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039e08;
    case 0x10039e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039e15;
    case 0x10039e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039e1d;
    case 0x10039e28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039e28;
    case 0x10039e32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10039e32;
    case 0x10039e44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10039e44;
    default: break;
    }

    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    xi_st8(pnx_sp0 + (-51), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t2 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | t1;
    t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xcu));
    eax = t3;
    ecx = t2;
    edx = 2u;
    ebp = (uint16_t)t2;
    edi = (uint16_t)t3;
    loc_30 = 0u;
    loc_2c = 0u;
    loc_28 = 0xcu;
L_10039abc: ;
    E_10039abc: ;
    if ((uint16_t)eax == 1u)
    {
    E_10039ac2: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        loc_30 = 1u;
    }
    E_10039aca: ;
    if ((uint16_t)ecx == 1u)
    {
    E_10039ad0: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        loc_2c = 1u;
    }
    E_10039ad8: ;
    if (edi == edx)
    {
    E_10039adc: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        loc_30 = 1u;
    }
    E_10039ae4: ;
    if (ebp == edx)
    {
    E_10039ae8: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        loc_2c = 1u;
    }
    E_10039af0: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 - 1u));
    if (loc_28 != 1u)
    {
        edx = edx * 2u;
        loc_28 = loc_28 - 1u;
        goto L_10039abc;
    }
    loc_28 = loc_28 - 1u;
    E_10039afd: ;
    if (loc_30 == 0u)
    {
        edx = loc_30;
        goto L_10039b0d;
    }
    E_10039b05: ;
    if (loc_2c != 0u)
    {
        edx = loc_2c;
        goto L_10039b15;
    }
    edx = loc_2c;
L_10039b0d: ;
    E_10039b0d: ;
    xi_st8(pnx_sp0 + (-51), (uint8_t)(1u));
    edx = (edx & 0xffffff00u) | 1u;
L_10039b17: ;
    E_10039b17: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au)) > (uint8_t)edx)
    {
    E_10039b1c: ;
        if ((uint16_t)eax < 0x20u) goto L_10039b28;
    E_10039b22: ;
        if ((uint16_t)ecx >= 0x20u) goto L_10039b2b;
L_10039b28: ;
    E_10039b28: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint8_t)((uint8_t)edx));
    }
L_10039b2b: ;
    E_10039b2b: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_10039b43;
    }
    E_10039b32: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        goto L_10039b43;
    }
    E_10039b39: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)edx;
L_10039b15: ;
    E_10039b15: ;
    edx = (edx & 0xffffff00u) | 1u;
    goto L_10039b17;
L_10039b43: ;
    E_10039b43: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st8(pnx_sp0 + (-50), (uint8_t)(t4 >> 4u & 0xfu));
    if ((t4 >> 4u & 0xfu) == 9u)
    {
        edx = t4 >> 4u;
        ebx = (ebx & 0xffffff00u) | (t4 >> 4u & 0xfu);
        goto L_10039b82;
    }
    edx = t4 >> 4u;
    ebx = (ebx & 0xffffff00u) | (t4 >> 4u & 0xfu);
    E_10039b57: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u));
    xi_st8(pnx_sp0 + (-40), (uint8_t)((uint8_t)t5));
    xi_st8(pnx_sp0 + (-49), (uint8_t)(t5 & 0x80u));
    if ((t5 & 0x80u) == 0u)
    {
        ebx = ((ebx | t5) & 0xffffff00u) | (t5 & 0x80u);
        goto L_10039b6f;
    }
    E_10039b67: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)))) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_10039bdd;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
L_10039b6f: ;
    E_10039b6f: ;
    if (xi_ld8(pnx_sp0 + (-50)) != 0xau)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-50));
        goto L_10039bcc;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-50));
    E_10039b78: ;
    if ((XI_GLOBAL(uint32_t, 0x10456ab0u)) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x10456ab0u));
        goto L_10039bdd;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10456ab0u));
L_10039b82: ;
    E_10039b82: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) == 0x10u) goto L_10039d91;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u));
    E_10039b8d: ;
    if ((uint8_t)eax == 0x18u) goto L_10039d5f;
    E_10039b95: ;
    if ((uint8_t)eax != 0x20u)
    {
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
        goto L_10039ddc;
    }
    E_10039b9d: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u) == 0u) goto L_10039d55;
    E_10039ba7: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t24 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t25));
    *out_eax = t25;
    *out_edx = t24;
    t26 = D3DXCreateCubeTexture(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0x15u, 1u, (uint32_t)(uintptr_t)(self) + 0x44u, t25, edi, t24, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
    E_10039bc7: ;
L_10039dd8: ;
    E_10039dd8: ;
    if ((int32_t)eax < 0) goto L_10039de7;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_10039ddc: ;
    E_10039ddc: ;
    *out_ebx = ebx;
    t35 = TexObj_Upload(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
    E_10039de3: ;
    if ((uint8_t)eax != 0u) goto L_10039df1;
L_10039de7: ;
    E_10039de7: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10039bcc: ;
    E_10039bcc: ;
    if ((uint8_t)ebx == 0u) goto L_10039bdd;
    E_10039bd0: ;
    if ((int32_t)(edx & 0xfu) <= (int32_t)(XI_GLOBAL(uint32_t, 0x10456ad0u)))
    {
        edx = edx & 0xfu;
        ebx = (XI_GLOBAL(uint32_t, 0x10456ad0u));
        goto L_10039b82;
    }
    edx = edx & 0xfu;
    ebx = (XI_GLOBAL(uint32_t, 0x10456ad0u));
L_10039bdd: ;
    E_10039bdd: ;
    if (xi_ld8(pnx_sp0 + (-49)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-49));
    E_10039bf0: ;
        if (xi_ld8(pnx_sp0 + (-40)) == 0x10u)
        {
    E_10039c0a: ;
            ebp = 0u;
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-40));
    E_10039bf9: ;
            if ((uint8_t)edx == 0x18u) goto L_10039c03;
    E_10039bfe: ;
            if ((uint8_t)edx != 0x20u)
            {
                ebp = 0u;
                goto L_10039c0c;
            }
L_10039c03: ;
    E_10039c03: ;
            ebp = 2u;
        }
    }
    else
    {
    E_10039be7: ;
        ebp = xi_ld32(pnx_sp0 + (-40)) & 0x7fu;
    }
L_10039c0c: ;
    E_10039c0c: ;
    if (ebp == 0u) goto L_10039cc7;
    edx = ebp;
    E_10039c17: ;
    if (edx != 2u)
    {
        edx = edx - 2u;
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
        goto L_10039ddc;
    }
    E_10039c20: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u) == 0u) goto L_10039c4a;
    E_10039c26: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t6 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t7));
    *out_eax = t7;
    *out_edx = t6;
    t8 = D3DXCreateCubeTexture(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0x15u, 1u, (uint32_t)(uintptr_t)(self) + 0x44u, t7, edi, t6, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    E_10039c45: ;
    goto L_10039dd8;
L_10039c4a: ;
    E_10039c4a: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint16_t)ecx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x33545844u));
    t10 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
    { pnx_callee_eax = (*out_eax); t12 = (D3DXCheckTextureRequirements(t11, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 1u, (*out_ebx), (*out_edi), (*out_esi), in_zf, (pnx_sp0_src - 0x64u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    E_10039c95: ;
    if ((int32_t)eax < 0) goto L_10039de7;
    E_10039c9d: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x33545844u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t14 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t14));
    t15 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t16));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = t16;
    edx = t15;
    loc_50 = 0x33545844u;
    loc_58 = t14;
    loc_5c = t15;
    loc_60 = t16;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_10039dd2: ;
    E_10039dd2: ;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t33 = D3DXCreateTexture(XI_CAST(unsigned char *, (*out_ecx)), loc_58, 0u, loc_50, 1u, (uint32_t)(uintptr_t)(self) + 0x40u, eax, loc_60, loc_5c, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    goto L_10039dd8;
L_10039cc7: ;
    E_10039cc7: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u) == 0u) goto L_10039cdb;
    E_10039ccd: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
L_10039d9f: ;
    E_10039d9f: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t30 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = t30;
    t31 = D3DXCreateCubeTexture(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0x19u, 1u, (uint32_t)(uintptr_t)(self) + 0x44u, eax, edi, t30, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
    E_10039db6: ;
    goto L_10039dd8;
L_10039cdb: ;
    E_10039cdb: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint16_t)ecx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x31545844u));
    t17 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t18));
    *out_eax = t18;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    { pnx_callee_eax = (*out_eax); t19 = (D3DXCheckTextureRequirements(t18, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), 1u, (*out_ebx), (*out_edi), (*out_esi), in_zf, (pnx_sp0_src - 0x64u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    E_10039d26: ;
    if ((int32_t)eax < 0) goto L_10039de7;
    E_10039d2e: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x31545844u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t21 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t21));
    t22 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t22));
    t23 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t23));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = t23;
    edx = t22;
    loc_50 = 0x31545844u;
    loc_58 = t21;
    loc_5c = t22;
    loc_60 = t23;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_10039dd2;
L_10039d55: ;
    E_10039d55: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x15u));
    loc_50 = 0x15u;
L_10039dc0: ;
    E_10039dc0: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    edx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
L_10039dcd: ;
    E_10039dcd: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    ecx = (uint32_t)(uintptr_t)(self) + 0x40u;
    loc_58 = edx;
    loc_5c = ebp;
    loc_60 = edi;
    loc_38 = in_ebx;
    loc_3c = in_ebp;
    loc_40 = in_esi;
    loc_44 = in_edi;
    goto L_10039dd2;
L_10039d5f: ;
    E_10039d5f: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        edx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
        goto L_10039d87;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    edx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au));
    E_10039d73: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t28 = D3DXCreateCubeTexture(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0x15u, 1u, (uint32_t)(uintptr_t)(self) + 0x44u, eax, edi, edx, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
    E_10039d85: ;
    goto L_10039dd8;
L_10039d87: ;
    E_10039d87: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x15u));
    loc_50 = 0x15u;
    goto L_10039dcd;
L_10039d91: ;
    E_10039d91: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) & 7u) == 0u) goto L_10039db8;
    E_10039d97: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    goto L_10039d9f;
L_10039db8: ;
    E_10039db8: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x19u));
    loc_50 = 0x19u;
    goto L_10039dc0;
L_10039df1: ;
    E_10039df1: ;
    if (xi_ld8(pnx_sp0 + (-51)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-51));
    }
    else
    {
    E_10039df9: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    E_10039e08: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
            pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)));
            t37 = (*out_edx);
            edx = t37;
    E_10039e15: ;
            if (xi_ld32(pnx_sp0 + (-44)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-44));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-44));
    E_10039e1d: ;
                xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x20u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 2u, eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
                t38 = (*out_edx);
                edx = t38;
    E_10039e28: ;
                t39 = xi_ld32(pnx_sp0 + (-44));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t39));
                *out_eax = t39;
                *out_edx = edx;
                t40 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t39)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t39)), 0u, 1u, t39);
                t41 = (*out_edx);
                eax = t40;
                edx = t41;
    E_10039e32: ;
                t42 = xi_ld16(pnx_sp0 + (-4));
                t43 = xi_ld16(pnx_sp0 + (-8));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint16_t)((uint16_t)t43));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)((uint16_t)t42));
                eax = (eax & 0xffff0000u) | t42;
                edx = (edx & 0xffff0000u) | t43;
            }
        }
    }
    E_10039e44: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}

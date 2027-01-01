/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "fn_10026e90_10026e90.h"

uint32_t XiAtelBuff_CopyAllPos(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10092c32u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c32;
    case 0x10092c3cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c3c;
    case 0x10092c40u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c40;
    case 0x10092c44u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c44;
    case 0x10092c48u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c48;
    case 0x10092c4cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c4c;
    case 0x10092c54u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c54;
    case 0x10092ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092ce2;
    case 0x10092cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092cec;
    case 0x10092cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092cfb;
    case 0x10092d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d05;
    case 0x10092d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d17;
    case 0x10092d23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d23;
    case 0x10092d33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d33;
    case 0x10092d3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d3f;
    case 0x10092d51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d51;
    case 0x10092d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d5d;
    case 0x10092d6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d6d;
    case 0x10092d79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d79;
    case 0x10092d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092d91;
    case 0x10092db3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092db3;
    case 0x10092dbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092dbf;
    case 0x10092dcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092dcf;
    case 0x10092ddbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092ddb;
    case 0x10092df0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092df0;
    case 0x10092e02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092e02;
    case 0x10092e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092e15;
    case 0x10092e27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092e27;
    case 0x10092e3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092e3c;
    case 0x10092e4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092e4e;
    case 0x10092e61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092e61;
    case 0x10092e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092e73;
    case 0x10092ee9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092ee9;
    case 0x10092ef3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092ef3;
    case 0x10092f02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092f02;
    case 0x10092f0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10092f0c;
    case 0x10092f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092f21;
    case 0x10092f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092f2d;
    case 0x10092f3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092f3d;
    case 0x10092f49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092f49;
    case 0x10092f5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092f5b;
    case 0x10092f67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092f67;
    case 0x10092f77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092f77;
    case 0x10092f83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10092f83;
    default: break;
    }

    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_10092c32: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 0u) goto L_10092c54;
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_10092c3c: ;
        if ((uint8_t)eax == 1u) goto L_10092c54;
    E_10092c40: ;
        if ((uint8_t)eax == 2u) goto L_10092c54;
    E_10092c44: ;
        if ((uint8_t)eax == 6u) goto L_10092c54;
    E_10092c48: ;
        if ((uint8_t)eax == 7u) goto L_10092c54;
    E_10092c4c: ;
        if ((uint8_t)eax != 8u) goto L_10092f83;
L_10092c54: ;
    E_10092c54: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x34u;
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = fn_10026e90(t1, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
        t3 = (*out_edx);
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x5fcu;
        *out_ecx = t4;
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        t6 = fn_10026e90(t4, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
        t7 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, t5 + 0x608u), (uint32_t)(0x3f800000u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x5c4u;
        *out_edx = t8;
        t9 = fn_10026e90(t8, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
        t10 = (*out_edx);
        *out_edx = t10;
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        CXiControlActor_SetVec4(XI_CAST(unsigned char *, t11), (uint32_t)(uintptr_t)(self) + 4u, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0xc4u;
        *out_eax = t14;
        *out_ecx = t12;
        *out_edx = t13;
        t15 = fn_10026e90(t14, (uint32_t)(uintptr_t)(self) + 4u, out_edx);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
        t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        t20 = fn_10026e90(t18, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t18)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t18)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ebx = t18;
            ebp = t19;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t18)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ebx = t18;
            ebp = t19;
    E_10092ce2: ;
            d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d21));
        }
    E_10092cec: ;
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092cfb: ;
            d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d22));
        }
    E_10092d05: ;
        d23 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u));
        if ((xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092d17: ;
            d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp + 0x48u), (float)((float)d24));
        }
    E_10092d23: ;
        d25 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u));
        if (!(d25 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092d33: ;
            d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp + 0x48u), (float)((float)d26));
        }
    E_10092d3f: ;
        d27 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu));
        if ((xi_fsw(d27, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d27, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d27, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092d51: ;
            d28 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp + 0x4cu), (float)((float)d28));
        }
    E_10092d5d: ;
        d29 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu));
        if (!(d29 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092d6d: ;
            d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebp + 0x4cu), (float)((float)d30));
        }
    E_10092d79: ;
        t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t31));
        t32 = xi_ld32(XI_PTR(unsigned char *, t31));
        t33 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t32 + 0x318u)), 0x12u, 0u, t31, 0u, 0u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if (t33 == 0u)
        {
            eax = t33;
            ecx = t34;
            edx = t35;
            ebx = t31;
    E_10092d91: ;
            *out_eax = eax;
            t36 = fn_10026e90(ebx + 0x61cu, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
            d37 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x61cu));
            if ((xi_fsw(d37, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebp = ebx + 0x61cu;
            }
            else
            {
                eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebp = ebx + 0x61cu;
    E_10092db3: ;
                d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d38));
            }
    E_10092dbf: ;
            if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092dcf: ;
                d39 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d39));
            }
    E_10092ddb: ;
            d40 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x620u));
            if ((xi_fsw(d40, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d40, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d40, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092df0: ;
                d41 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx + 0x620u), (float)((float)d41));
            }
    E_10092e02: ;
            d42 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x620u));
            if (!(d42 < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092e15: ;
                d43 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx + 0x620u), (float)((float)d43));
            }
    E_10092e27: ;
            d44 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x624u));
            if ((xi_fsw(d44, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d44, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d44, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092e3c: ;
                d45 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx + 0x624u), (float)((float)d45));
            }
    E_10092e4e: ;
            d46 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x624u));
            if (d46 < (double)(XI_GLOBAL(float, 0x10329d28u)))
            {
    E_10092e61: ;
                d47 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx + 0x624u), (float)((float)d47));
            }
        }
    E_10092e73: ;
        t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(XI_PTR(unsigned char *, t49 + 0xe4u), (uint32_t)(t48));
        t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(XI_PTR(unsigned char *, t49 + 0xe8u), (uint32_t)(t50));
        t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        xi_st32(XI_PTR(unsigned char *, t49 + 0xecu), (uint32_t)(t51));
        t52 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        xi_st32(XI_PTR(unsigned char *, t49 + 0xf0u), (uint32_t)(t52));
        t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t54 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        xi_st32(XI_PTR(unsigned char *, t54 + 0xe4u), (uint32_t)(t53));
        t55 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(XI_PTR(unsigned char *, t54 + 0xe8u), (uint32_t)(t55));
        t56 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        xi_st32(XI_PTR(unsigned char *, t54 + 0xecu), (uint32_t)(t56));
        t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        xi_st32(XI_PTR(unsigned char *, t54 + 0xf0u), (uint32_t)(t57));
        t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
        *out_eax = t54;
        t59 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        t60 = fn_10026e90(t58, (uint32_t)(uintptr_t)(self) + 0x14u, out_edx);
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t58)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t58)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ebx = t58;
            edi = t59;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t58)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ebx = t58;
            edi = t59;
    E_10092ee9: ;
            d61 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d61));
        }
    E_10092ef3: ;
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092f02: ;
            d62 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d62));
        }
    E_10092f0c: ;
        d63 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
        if ((xi_fsw(d63, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d63, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d63, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092f21: ;
            d64 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d64));
        }
    E_10092f2d: ;
        d65 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u));
        if (!(d65 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d65, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d65, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092f3d: ;
            d66 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x48u), (float)((float)d66));
        }
    E_10092f49: ;
        d67 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
        if ((xi_fsw(d67, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d67, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d67, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092f5b: ;
            d68 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d68));
        }
    E_10092f67: ;
        d69 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu));
        if (!(d69 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d69, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d69, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092f77: ;
            d70 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi + 0x4cu), (float)((float)d70));
        }
    }
L_10092f83: ;
    E_10092f83: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

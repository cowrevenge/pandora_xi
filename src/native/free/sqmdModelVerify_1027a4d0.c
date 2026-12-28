/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelVerify_1027a4d0.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModel_GetShaderName_10279b40.h"

uint32_t sqmdModelVerify(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_24;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1027a4dcu: in_eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_1027a4dc;
    case 0x1027a4f0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_1027a4f0;
    case 0x1027a4f7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_1027a4f7;
    case 0x1027a4feu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_1027a4fe;
    case 0x1027a508u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_1027a508;
    case 0x1027a51cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); goto E_1027a51c;
    case 0x1027a530u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_1027a530;
    case 0x1027a532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a532;
    case 0x1027a541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a541;
    case 0x1027a552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a552;
    case 0x1027a569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a569;
    case 0x1027a57du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a57d;
    case 0x1027a595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a595;
    case 0x1027a5aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a5ae;
    case 0x1027a5cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a5cb;
    case 0x1027a61au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a61a;
    case 0x1027a61du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a61d;
    case 0x1027a622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a622;
    case 0x1027a627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a627;
    case 0x1027a632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a632;
    case 0x1027a634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a634;
    case 0x1027a63bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a63b;
    case 0x1027a642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a642;
    case 0x1027a647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a647;
    case 0x1027a663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a663;
    case 0x1027a667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a667;
    case 0x1027a683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a683;
    case 0x1027a68bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a68b;
    case 0x1027a68fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a68f;
    case 0x1027a6abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a6ab;
    case 0x1027a6b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a6b3;
    case 0x1027a6b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a6b7;
    case 0x1027a6cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a6cf;
    case 0x1027a6d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a6d3;
    case 0x1027a6d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a6d7;
    case 0x1027a6e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1027a6e7;
    case 0x1027a6e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_1027a6e9;
    default: break;
    }
E_1027a4d0:
    if (arg1 != 0u) goto L_1027a4f0;
E_1027a4dc:
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = sq_debug_printf(0x103b405cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t2;
    return t1 & 0xffffff00u;
L_1027a4f0: ;
E_1027a4f0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        goto L_1027a4fe;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
E_1027a4f7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_1027a4fe: ;
E_1027a4fe:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (152)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (152));
        goto L_1027a51c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (152));
E_1027a508:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = sq_debug_printf(0x103b4024u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t4;
    return t3 & 0xffffff00u;
L_1027a51c: ;
E_1027a51c:
    if ((int32_t)eax <= 0)
    {
        edx = in_edx;
        loc_10 = xi_ld32(pnx_sp0 + (-16)) & 0xffffffu;
    }
    else
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16)) & 0xffffffu;
E_1027a530:
        edx = in_edx;
        ebx = in_ebx;
        edi = 0u;
        loc_8 = 0u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
L_1027a532: ;
E_1027a532:
        if ((xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) >> 8u & 8u) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84))));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
            ecx = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84))));
E_1027a541:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x20u;
            t5 = (SqmdModel_GetItemKind3(arg1, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (t5 != 0u)
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                esi = t5;
                loc_24 = edi;
E_1027a569:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x20u;
                t10 = (SqmdModel_GetItemNameKind3(arg1, loc_24, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) != 0u)
                {
                    eax = t10;
                    edx = t12;
                    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
                    loc_4 = t10;
E_1027a595:
                    t15 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (152))));
                    *out_eax = eax;
                    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (152));
                    *out_edx = edx;
                    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (152));
                    pnx_esp = pnx_sp0_src - 0x20u;
                    t17 = (SqmdModel_GetItemKind1(arg1, t15, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t18 = (*out_ecx);
                    t19 = (*out_edx);
                    if (t17 != 0u)
                    {
                        eax = t17;
                        ecx = t18;
                        edx = t19;
                        ebx = t15;
                        edi = t17;
E_1027a5cb:
                        *out_eax = eax;
                        pnx_esp = pnx_sp0_src - 0x20u;
                        t22 = (sqmdModel_GetShaderName(arg1, ebx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0xf0001u)
                        {
                            eax = (uint8_t)-(xi_ld32(XI_PTR(unsigned char *, esi) + (92)) != 0u);
                            ecx = (uint8_t)-(xi_ld32(XI_PTR(unsigned char *, esi) + (96)) != 0u);
                            ebx = (uint8_t)-(xi_ld32(XI_PTR(unsigned char *, esi) + (88)) != 0u);
                            ebp = t22;
                            loc_c = (uint32_t)(uint8_t)-(xi_ld32(XI_PTR(unsigned char *, esi) + (96)) != 0u) << 0x10u;
                            goto L_1027a634;
                        }
                        eax = (uint8_t)-(xi_ld32(XI_PTR(unsigned char *, esi) + (92)) != 0u);
                        ecx = (uint8_t)-(xi_ld32(XI_PTR(unsigned char *, esi) + (96)) != 0u);
                        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) - 0xf0001u;
                        ebx = (uint8_t)-(xi_ld32(XI_PTR(unsigned char *, esi) + (88)) != 0u);
                        ebp = t22;
                        loc_c = (uint32_t)(uint8_t)-(xi_ld32(XI_PTR(unsigned char *, esi) + (96)) != 0u) << 0x10u;
E_1027a61a:
                        if (edx == 1u) goto L_1027a627;
                        edx = edx - 1u;
E_1027a61d:
                        if (edx == 3u)
                        {
                            edx = edx - 3u;
                            goto L_1027a663;
                        }
                        edx = edx - 3u;
E_1027a622:
L_1027a6cf: ;
E_1027a6cf: ;
                    }
                    else
                    {
                        eax = t17;
                        ecx = t18;
                        ebx = t15;
E_1027a5ae:
                        *out_ebx = ebx;
                        *out_ecx = ecx;
                        *out_edx = loc_4;
                        pnx_esp = pnx_sp0_src - 0x24u;
                        sq_debug_printf(0x103b3facu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t20 = (*out_ecx);
                        t21 = (*out_edx);
                        ecx = t20;
                        edx = t21;
                        loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
                    }
E_1027a6d3:
                    edi = loc_8;
                }
                else
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
E_1027a57d:
                    *out_ebx = ebx;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x20u;
                    sq_debug_printf(0x103b3fdcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    ecx = t13;
                    edx = t14;
                    loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
                }
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                loc_24 = edi;
E_1027a552:
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x20u;
                sq_debug_printf(0x103b4008u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t8 = (*out_ecx);
                t9 = (*out_edx);
                ecx = t8;
                edx = t9;
                loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
            }
        }
E_1027a6d7:
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)))
        {
            loc_8 = edi + 1u;
            edi = edi + 1u;
            goto L_1027a532;
        }
E_1027a6e7: ;
    }
E_1027a6e9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return loc_10 >> 0x18u == 0u;
L_1027a627: ;
E_1027a627:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (80)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
        goto L_1027a6cf;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
E_1027a632:
L_1027a663: ;
E_1027a663:
    if ((uint8_t)eax == 0u)
    {
E_1027a667:
        *out_ebx = ebx;
        *out_eax = loc_4;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t23 = sq_debug_printf(0x103b3f70u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = (t24 & 0xffffff00u) | (uint8_t)(loc_c >> 0x10u);
        edx = t25;
        loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
    }
L_1027a683: ;
E_1027a683:
    if ((uint8_t)(loc_c >> 8u) == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(loc_c >> 8u);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(loc_c >> 8u);
E_1027a68b:
        if ((uint8_t)ebx == 0u)
        {
E_1027a68f:
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = loc_4;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;
            t26 = sq_debug_printf(0x103b3f30u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = t26;
            ecx = (t27 & 0xffffff00u) | (uint8_t)(loc_c >> 0x10u);
            edx = t28;
            loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
        }
    }
E_1027a6ab:
    if (loc_c >> 0x18u != 0u)
    {
        eax = (eax & 0xffffff00u) | loc_c >> 0x18u;
E_1027a6b3:
        if ((uint8_t)ecx == 0u)
        {
E_1027a6b7:
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = loc_4;
            pnx_esp = pnx_sp0_src - 0x24u;
            sq_debug_printf(0x103b3eecu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t29 = (*out_ecx);
            t30 = (*out_edx);
            ecx = t29;
            edx = t30;
            loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
        }
    }
    goto L_1027a6cf;
L_1027a634: ;
E_1027a634:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (76)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
        goto L_1027a642;
    }
E_1027a63b:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (84)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
        goto L_1027a647;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
L_1027a642: ;
E_1027a642:
    loc_c = (loc_c & 0xffffff00u) | 0xffu;
L_1027a647: ;
E_1027a647:
    if ((uint8_t)loc_c == 0u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)loc_c;
        loc_c = (((loc_c & 0xffffffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (168)) << 0x18u) & 0xffff00ffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (152)) << 8u;
        goto L_1027a683;
    }
    edx = (edx & 0xffffff00u) | (uint8_t)loc_c;
    loc_c = (((loc_c & 0xffffffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (168)) << 0x18u) & 0xffff00ffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (152)) << 8u;
    goto L_1027a663;
    return eax;
}

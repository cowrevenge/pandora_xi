/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoGeneratorClone_FixupClonedPointers_10047ce0.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"

void CMoGeneratorClone_FixupClonedPointers(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x10047d7au: ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047d7a;
    case 0x10047d85u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047d85;
    case 0x10047d97u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047d97;
    case 0x10047daau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047daa;
    case 0x10047dbbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047dbb;
    case 0x10047dc9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047dc9;
    case 0x10047dd7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047dd7;
    case 0x10047de0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047de0;
    case 0x10047de4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047de4;
    case 0x10047de6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047de6;
    case 0x10047defu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047def;
    case 0x10047dfau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047dfa;
    case 0x10047e01u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e01;
    case 0x10047e05u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e05;
    case 0x10047e07u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e07;
    case 0x10047e0bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e0b;
    case 0x10047e0du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e0d;
    case 0x10047e28u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e28;
    case 0x10047e32u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e32;
    case 0x10047e3bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e3b;
    case 0x10047e42u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e42;
    case 0x10047e4eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e4e;
    case 0x10047e5bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e5b;
    case 0x10047e64u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e64;
    case 0x10047e6bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e6b;
    case 0x10047e72u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e72;
    case 0x10047e79u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e79;
    case 0x10047e84u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e84;
    case 0x10047e8cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e8c;
    case 0x10047e94u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e94;
    case 0x10047e9cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047e9c;
    case 0x10047ea4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047ea4;
    case 0x10047eacu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047eac;
    case 0x10047eb2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047eb2;
    case 0x10047eb9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047eb9;
    case 0x10047ec2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047ec2;
    case 0x10047ec9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047ec9;
    case 0x10047ed0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047ed0;
    case 0x10047ed7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047ed7;
    case 0x10047edeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047ede;
    case 0x10047ee8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047ee8;
    case 0x10047eefu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047eef;
    case 0x10047ef6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047ef6;
    case 0x10047efdu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047efd;
    case 0x10047f04u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f04;
    case 0x10047f09u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f09;
    case 0x10047f0bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f0b;
    case 0x10047f13u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f13;
    case 0x10047f19u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f19;
    case 0x10047f2fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f2f;
    case 0x10047f34u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f34;
    case 0x10047f39u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f39;
    case 0x10047f3eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f3e;
    case 0x10047f42u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f42;
    case 0x10047f5bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f5b;
    case 0x10047f68u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f68;
    case 0x10047f6eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10047f6e;
    default: break;
    }
E_10047ce0:
    t1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (224)) + 0x60u);
    t2 = xi_ld32(self + (228));
    t3 = xi_ld32(self + (236));
    t4 = xi_ld32(self + (232));
    xi_st32(self + (224), (uint32_t)(t1));
    t5 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t2 + 0x60u);
    xi_st32(self + (228), (uint32_t)(t5));
    t6 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t4 + 0x60u);
    xi_st32(self + (232), (uint32_t)(t6));
    xi_st16(self + (220), (uint16_t)(0u));
    xi_st32(self + (176), (uint32_t)(0u));
    t7 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t3 + 0x60u);
    xi_st32(self + (236), (uint32_t)(t7));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t8 = (uint32_t)(uintptr_t)((YmAttachments_YmAttachments_OnDeleteCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), 0u, in_edx, in_edx, &pnx_callee_edx), 0u));
    t9 = in_edx;
    *out_edx = t9;
    (YmAttachments_YmAttachments_OnDeleteTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)(self + 0x30u), 0u, in_edx, in_edx, &pnx_callee_edx), 0u);
    t10 = in_edx;
    xi_st32(self + (120), (uint32_t)(0x3f800000u));
    xi_st32(self + (124), (uint32_t)(0x3f800000u));
    xi_st32(self + (128), (uint32_t)(0x3f800000u));
    xi_st32(self + (132), (uint32_t)(0x3f800000u));
    xi_st32(self + (136), (uint32_t)(0x3f800000u));
    xi_st32(self + (140), (uint32_t)(0x3f800000u));
    if (xi_ld8(self + (32)) != 0x7eu)
    {
        edx = t10;
        goto L_10047dbb;
    }
    edx = t10;
E_10047d7a:
    *out_eax = 0x3f800000u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t11 = ((uint32_t (*)(void))(uintptr_t)0x10049570u)();
    t12 = in_edx;
    if (t11 == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_10047d97;
    }
    eax = t11;
    edx = t12;
E_10047d85:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = ((uint32_t (*)(void))(uintptr_t)0x10049570u)();
    t14 = in_edx;
    if ((xi_ld32(XI_PTR(unsigned char *, t13) + (36)) & 0x7fu) == 0x3du)
    {
        edx = t14;
        goto L_10047dbb;
    }
    eax = t13;
    edx = t14;
L_10047d97: ;
E_10047d97:
    xi_st8(self + (222), (uint8_t)((xi_ld8(self + (33)) - 0x30u & 0xfbu) | 0x80u));
    if (0u)
    {
E_10047daa:
        t15 = (xi_ld32(self + (216)) & 0xffff00ffu) | (xi_ld32(self + (216)) >> 8u & 0xefu) << 8u;
        xi_st32(self + (216), (uint32_t)(t15));
    }
L_10047dc9: ;
E_10047dc9:
    eax = (uint32_t)(uintptr_t)(self);
    ebx = (xi_ld32(self + (216)) >> 0xcu & 0xffffff00u) | (xi_ld32(self + (216)) >> 0xcu & 1u);
L_10047dd7: ;
E_10047dd7:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (40)) == 0u)
    {
        ecx = eax;
E_10047de4:
        eax = 0u;
    }
    else
    {
        ecx = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
E_10047de0:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10047de6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) == 0x74616577u) goto L_10047e0d;
E_10047def:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (36)) >> 0x1fu != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (36)) >> 0x1fu;
        goto L_10047e0d;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (36)) >> 0x1fu;
E_10047dfa:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (40)) == 0u)
    {
E_10047e05:
        ecx = 0u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
E_10047e01:
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
E_10047e07:
    if (ecx != eax) goto L_10047dd7;
E_10047e0b:
L_10047e42: ;
E_10047e42:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = ((uint32_t (*)(void))(uintptr_t)0x10074290u)();
    t18 = in_edx;
    if (t17 != 0xde35u)
    {
        eax = t17;
        edx = t18;
        goto L_10047e5b;
    }
    eax = t17;
    edx = t18;
E_10047e4e:
    eax = (eax & 0xffffff00u) | xi_ld8(self + (223)) | 1u;
L_10047f13: ;
E_10047f13:
    xi_st8(self + (223), (uint8_t)((uint8_t)eax));
L_10047f19: ;
E_10047f19:
    if ((xi_ld32(self + (52)) & 0xfu) + (xi_ld8(self + (54)) & 1u) * 0x10u == 0x14u)
    {
        eax = (xi_ld32(self + (52)) & 0xfu) + (xi_ld8(self + (54)) & 1u) * 0x10u;
        goto L_10047f3e;
    }
    eax = (xi_ld32(self + (52)) & 0xfu) + (xi_ld8(self + (54)) & 1u) * 0x10u;
E_10047f2f:
    if ((int32_t)eax < 1) goto L_10047f39;
E_10047f34:
    if ((int32_t)eax < 14) goto L_10047f5b;
L_10047f39: ;
E_10047f39:
    if ((int32_t)eax > 15) goto L_10047f5b;
L_10047f3e: ;
E_10047f3e:
    if ((uint8_t)ebx != 0u)
    {
E_10047f42:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t19 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b7b0u)(0u);
        t20 = in_edx;
        *out_edx = t20;
        t21 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b830u)(0u);
        t22 = in_edx;
        *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
        *out_edx = t22;
        t23 = ((uint32_t (*)(void))(uintptr_t)0x100531d0u)();
        t24 = in_edx;
        eax = t23;
        edx = t24;
    }
L_10047f5b: ;
E_10047f5b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t25 = (uint32_t)(uintptr_t)(CMoGeneratorClone_FindCmdByType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x7bu, edx, &pnx_callee_edx));
    t26 = in_edx;
    if (t25 != 0u)
    {
        eax = t25;
        edx = t26;
    }
    else
    {
        eax = t25;
        edx = t26;
E_10047f68:
        xi_st32(self + (152), (uint32_t)(eax));
    }
E_10047f6e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10047dbb: ;
E_10047dbb:
    xi_st8(self + (222), (uint8_t)(0u));
    xi_st8(self + (223), (uint8_t)(0u));
    goto L_10047dc9;
L_10047e0d: ;
E_10047e0d:
    t16 = xi_ld8(self + (222));
    xi_st8(self + (222), (uint8_t)((uint8_t)(t16 | 0x83u)));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (32)) != 0x77797264u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
        edx = (edx & 0xffffff00u) | t16 | 0x83u;
        ebx = ebx & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
        edx = (edx & 0xffffff00u) | t16 | 0x83u;
        ebx = ebx & 0xffffff00u;
E_10047e28:
        xi_st8(self + (222), (uint8_t)((uint8_t)(edx | 0x40u)));
        eax = (eax & 0xffffff00u) | (uint8_t)(edx | 0x40u);
    }
E_10047e32:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (32)) == 0x74737564u)
    {
E_10047e3b:
        xi_st8(self + (222), (uint8_t)(xi_ld8(self + (222)) | 0x20u));
    }
    goto L_10047e42;
L_10047e5b: ;
E_10047e5b:
    if (eax == 0x147b7u)
    {
        edx = (edx & 0xffffff00u) | 2u;
        goto L_10047e79;
    }
    edx = (edx & 0xffffff00u) | 2u;
E_10047e64:
    if (eax == 0x147b8u) goto L_10047e79;
E_10047e6b:
    if (eax == 0x147bfu) goto L_10047e79;
E_10047e72:
    if (eax != 0x147c0u) goto L_10047eb2;
L_10047e79: ;
E_10047e79:
    if (xi_ld32(self + (32)) == 0x31316230u) goto L_10047eac;
    ecx = xi_ld32(self + (32));
E_10047e84:
    if (ecx == 0x32316230u) goto L_10047eac;
E_10047e8c:
    if (ecx == 0x31326230u) goto L_10047eac;
E_10047e94:
    if (ecx == 0x32326230u) goto L_10047eac;
E_10047e9c:
    if (ecx == 0x31336230u) goto L_10047eac;
E_10047ea4:
    if (ecx != 0x32336230u) goto L_10047eb2;
L_10047eac: ;
E_10047eac:
    xi_st8(self + (223), (uint8_t)((uint8_t)(xi_ld8(self + (223)) | edx)));
L_10047eb2: ;
E_10047eb2:
    if (eax != 0x147b9u) goto L_10047ec2;
E_10047eb9:
    zf = xi_ld32(self + (32)) == 0x31346270u;
L_10047f09: ;
E_10047f09:
    if (!zf) goto L_10047f19;
L_10047f0b: ;
E_10047f0b:
    eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(self + (223)) | edx);
    goto L_10047f13;
L_10047ec2: ;
E_10047ec2:
    if (eax == 0x147c1u) goto L_10047ede;
E_10047ec9:
    if (eax == 0x147c2u) goto L_10047ede;
E_10047ed0:
    if (eax == 0x147c3u) goto L_10047ede;
E_10047ed7:
    if (eax != 0x147c4u) goto L_10047f19;
L_10047ede: ;
E_10047ede:
    if (xi_ld32(self + (32)) == 0x30316230u)
    {
        eax = xi_ld32(self + (32));
        goto L_10047f0b;
    }
    eax = xi_ld32(self + (32));
E_10047ee8:
    if (eax == 0x31316230u) goto L_10047f0b;
E_10047eef:
    if (eax == 0x32316230u) goto L_10047f0b;
E_10047ef6:
    if (eax == 0x30326230u) goto L_10047f0b;
E_10047efd:
    if (eax == 0x31326230u) goto L_10047f0b;
E_10047f04:
    zf = eax == 0x32326230u;
    goto L_10047f09;
}

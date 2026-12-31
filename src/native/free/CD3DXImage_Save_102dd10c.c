/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dd10c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_Save_102dd10c.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXBlt_Blt_102e0e72.h"
#include "CD3DXBlt_ctor_102dd5da.h"
#include "CD3DXBlt_dtor_102dd5e4.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"
#include "CD3DXImage_SaveDDS_102dce64.h"
#include "CD3DXImage_SaveDIB_102db85a.h"
#include "D3DXFindClosestFormat_102d26bf.h"
#include "D3DXGetFormatInfo_102d2626.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXImage_Save(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xf4u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t loc_e8;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102dd137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd137;
    case 0x102dd13du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd13d;
    case 0x102dd146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd146;
    case 0x102dd14fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd14f;
    case 0x102dd158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd158;
    case 0x102dd161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd161;
    case 0x102dd166u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd166;
    case 0x102dd187u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102dd187;
    case 0x102dd18fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102dd18f;
    case 0x102dd1aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102dd1ae;
    case 0x102dd1b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102dd1b9;
    case 0x102dd1d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102dd1d9;
    case 0x102dd2b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd2b4;
    case 0x102dd2bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd2bb;
    case 0x102dd2c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd2c1;
    case 0x102dd2ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd2cc;
    case 0x102dd303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd303;
    case 0x102dd309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102dd309;
    case 0x102dd31au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102dd31a;
    case 0x102dd325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102dd325;
    case 0x102dd337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd337;
    case 0x102dd33bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd33b;
    case 0x102dd345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd345;
    case 0x102dd34cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_102dd34c;
    case 0x102dd353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102dd353;
    case 0x102dd366u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd366;
    case 0x102dd37du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd37d;
    case 0x102dd384u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd384;
    case 0x102dd389u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd389;
    case 0x102dd38du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd38d;
    case 0x102dd394u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd394;
    case 0x102dd398u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd398;
    case 0x102dd3a4u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd3a4;
    case 0x102dd3a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102dd3a6;
    case 0x102dd3b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102dd3b0;
    case 0x102dd3b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102dd3b4;
    case 0x102dd3b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd3b6;
    default: break;
    }
E_102dd10c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1032817bu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102dd116u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    *out_eax = 0x102dd116u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t2 = (CD3DXFile_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src - 0x40u), &pnx_callee_eax), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (arg2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_102dd161;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_102dd137:
    if (arg2 == 0u || (int32_t)arg2 < 0) goto L_102dd34c;
E_102dd13d:
    if ((int32_t)arg2 <= 3) goto L_102dd345;
E_102dd146:
    if (arg2 == 4u) goto L_102dd33b;
E_102dd14f:
    if (arg2 == 5u) goto L_102dd345;
E_102dd158:
    if (arg2 != 6u) goto L_102dd34c;
L_102dd161: ;
E_102dd161:
    ebx = 0x103cc5e0u;
L_102dd166: ;
E_102dd166:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t5 = D3DXGetFormatInfo((uint32_t)(uintptr_t)(xi_ld32(self + (0))), edx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t5));
    t8 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(ebx));
    *out_ebx = ebx;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0xe8u;
    t9 = D3DXFindClosestFormat(XI_CAST(unsigned char *, (*out_ecx)), t8, t5, t5, (pnx_sp0_src - 0xe8u), ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_102dd345;
    }
    eax = t9;
    edx = t10;
    ebx = t9;
    loc_20 = t9;
E_102dd187:
    if (ebx == xi_ld32(self + (0)))
    {
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102dd325;
    }
E_102dd18f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t11 = (CD3DXBlt_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)))), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-232), (uint32_t)(ebx));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(1u));
    *out_edx = t13;
    t14 = D3DXGetFormatInfo(ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, t14) + (8)) >> 3u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    eax = t16;
    edx = t15;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_14 = t16;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_102dd1ae: ;
E_102dd1ae:
    if (loc_18 == 0u) goto L_102dd309;
    ebx = loc_18;
L_102dd1b9: ;
E_102dd1b9:
    t17 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) * eax * xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t17));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xdcu;
    t18 = Allocator_Generic(t17, (pnx_sp0_src - 0xdcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
    if (t18 == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_102dd353;
    }
    loc_1c = t18;
E_102dd1d9:
    t20 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t20));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-212), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    t21 = xi_ld32(XI_PTR(unsigned char *, ebx) + (48));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(6u));
    esi = ebx + 0x18u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-200));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = ebx + 0x18u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-176));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
    t23 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(loc_1c));
    t24 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) * xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) * xi_ld32(pnx_sp0 + (-20)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    t27 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(6u));
    t29 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t29));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-124));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-100));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t30 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x80001u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-140));
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t31 = CD3DXBlt_Blt(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x80001u, 0u, 0u, in_df, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xe4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if ((int32_t)t31 < 0)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        esi = t31;
        goto L_102dd366;
    }
    ecx = t32;
    edx = t33;
E_102dd2b4:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_102dd2bb:
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (56)) != 0u)
        {
E_102dd2c1:
            xi_st32(pnx_sp0 + (-232), (uint32_t)(eax));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
            *out_eax = operator_delete(eax, (pnx_sp0_src - 0xdcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t34 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(0u));
            edx = t34;
        }
    }
E_102dd2cc:
    t35 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t35));
    t36 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(6u));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-100));
    edi = ebx + 0x18u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t37 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(XI_PTR(unsigned char *, ebx) + (48), (uint32_t)(t37));
    t38 = xi_ld32(pnx_sp0 + (-128));
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(t38));
    t39 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, ebx) + (56), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (76)) != 0u)
    {
        eax = t39;
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (76));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_102dd1b9;
    }
    eax = t39;
E_102dd303:
    esi = xi_ld32(pnx_sp0 + (-36));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102dd309: ;
E_102dd309:
    t47 = xi_ld32(XI_PTR(unsigned char *, loc_18) + (80));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t47));
    if (xi_ld32(XI_PTR(unsigned char *, loc_18) + (80)) != 0u)
    {
        loc_18 = t47;
        goto L_102dd1ae;
    }
    ecx = t47;
E_102dd31a:
    xi_st8(pnx_sp0 + (-8), (uint8_t)(xi_ld8(pnx_sp0 + (-8)) & (uint8_t)ecx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t48 = (CD3DXBlt_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), edx, (pnx_sp0_src - 0xd8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
L_102dd325: ;
E_102dd325:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(arg1));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t50 = pnx_gcall_at(pnx_esp, 0x102e71e7u, 0x6u, 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t51 = (*out_edx);
    if ((int32_t)t50 >= 0)
    {
        edx = t51;
        goto L_102dd37d;
    }
    eax = t50;
    edx = t51;
L_102dd337: ;
E_102dd337:
    esi = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_e0 = xi_ld32(pnx_sp0 + (-224));
    loc_e4 = xi_ld32(pnx_sp0 + (-228));
L_102dd3b6: ;
E_102dd3b6:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    *out_eax = (CD3DXFile_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), eax, edx, (pnx_sp0_src - 0xd8u)), 0u);
    t58 = xi_ld32(pnx_sp0 + (-16));
    t59 = xi_ld32(pnx_sp0 + (-220));
    t60 = xi_ld32(pnx_sp0 + (-224));
    t61 = xi_ld32(pnx_sp0 + (-228));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t58));
    *out_ebx = t59;
    *out_esi = t60;
    *out_edi = t61;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return esi;
L_102dd33b: ;
E_102dd33b:
    ebx = 0x103cc5f8u;
    goto L_102dd166;
L_102dd345: ;
E_102dd345:
    esi = 0x88760b59u;
    loc_4 = in_ebp;
    loc_8 = 0u;
    loc_dc = in_ebx;
    loc_e0 = in_esi;
    loc_e4 = in_edi;
    goto L_102dd3b6;
L_102dd34c: ;
E_102dd34c:
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_8 = 0u;
    loc_dc = in_ebx;
    loc_e0 = in_esi;
    loc_e4 = in_edi;
    goto L_102dd3b6;
L_102dd353: ;
E_102dd353:
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t45 = (CD3DXBlt_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), edx, (pnx_sp0_src - 0xd8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    esi = 0x8007000eu;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_e0 = xi_ld32(pnx_sp0 + (-224));
    loc_e4 = xi_ld32(pnx_sp0 + (-228));
    goto L_102dd3b6;
L_102dd366: ;
E_102dd366:
    t40 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t40));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t41 = operator_delete(t40, (pnx_sp0_src - 0xdcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t42 = (*out_edx);
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    t43 = (CD3DXBlt_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), t42, (pnx_sp0_src - 0xd8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_e0 = xi_ld32(pnx_sp0 + (-224));
    loc_e4 = xi_ld32(pnx_sp0 + (-228));
    goto L_102dd3b6;
L_102dd37d: ;
E_102dd37d:
    if (arg2 == 0u) goto L_102dd3a4;
E_102dd384:
    if (arg2 == 4u) goto L_102dd398;
E_102dd389:
    if (arg2 == 6u) goto L_102dd394;
E_102dd38d:
    eax = 0x80004001u;
    goto L_102dd337;
L_102dd394: ;
E_102dd394:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    eax = arg2 - 6u;
    loc_e8 = 0u;
L_102dd3a6: ;
E_102dd3a6:
    t55 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t55));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t56 = CD3DXImage_SaveDIB(0u, XI_CAST(unsigned char *, esi), t55, loc_e8, in_df, eax, in_ebp, ebx, edi, esi, ebx, edi, esi, (pnx_sp0_src - 0xe0u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
L_102dd3b0: ;
E_102dd3b0:
    if ((int32_t)eax < 0) goto L_102dd337;
E_102dd3b4:
    esi = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_e0 = xi_ld32(pnx_sp0 + (-224));
    loc_e4 = xi_ld32(pnx_sp0 + (-228));
    goto L_102dd3b6;
L_102dd398: ;
E_102dd398:
    t52 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t52));
    *out_eax = arg2 - 4u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);
    t53 = CD3DXImage_SaveDDS(0u, XI_CAST(unsigned char *, esi), t52, in_df, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_sp0_src - 0xdcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
    goto L_102dd3b0;
L_102dd3a4: ;
E_102dd3a4:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    eax = arg2;
    loc_e8 = 1u;
    goto L_102dd3a6;
    return eax;
}

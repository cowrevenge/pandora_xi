/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cf110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_LinkFurnitures_step_CanHang_101cf110.h"
#include "FurnitureLocatedInfo_DispAvailableGrid_shared_step_101cefd0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_CanPutOn_101cec00.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_GetZ_101ceae0.h"
#include "YkFurniture_YkFurniture_compute_101cce60.h"
#include "YkFurniture_get_member_indirect_101ceab0.h"
#include "YkJpgBit_Flush_101cf4d0.h"
#include "YkMyroom_LinkFurnitures_step_CanHang_inner_step_101cf350.h"

void YkMyroom_LinkFurnitures_step_CanHang(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101cf125u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf125;
    case 0x101cf13bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf13b;
    case 0x101cf14fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf14f;
    case 0x101cf15fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf15f;
    case 0x101cf164u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf164;
    case 0x101cf177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf177;
    case 0x101cf181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf181;
    case 0x101cf1a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf1a3;
    case 0x101cf1b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf1b3;
    case 0x101cf1cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf1ca;
    case 0x101cf1ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf1dd;
    case 0x101cf1ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf1eb;
    case 0x101cf1f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf1f9;
    case 0x101cf204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf204;
    case 0x101cf217u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf217;
    case 0x101cf227u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf227;
    case 0x101cf23eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf23e;
    case 0x101cf251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf251;
    case 0x101cf25fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf25f;
    case 0x101cf26du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf26d;
    case 0x101cf298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf298;
    case 0x101cf2a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf2a2;
    case 0x101cf2adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf2ad;
    case 0x101cf2deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf2de;
    case 0x101cf2e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf2e6;
    case 0x101cf2f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf2f3;
    case 0x101cf300u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf300;
    case 0x101cf32fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf32f;
    case 0x101cf33bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf33b;
    default: break;
    }
E_101cf110:
    if (arg_0x4 == 0u) goto L_101cf33b;
    ebx = arg_0x4;
E_101cf125:
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t1 = YkFurniture_get_member_indirect(XI_CAST(unsigned char *, ebx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = YkFurniture_CanHang(XI_CAST(unsigned char *, t2));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebp = t1;
        loc_8 = t1;
        goto L_101cf181;
    }
    eax = t4;
    ebp = t1;
    loc_8 = t1;
E_101cf13b:
    if ((int32_t)((-(ebp != 0u) & 0x57u) + 5u) <= 0) goto L_101cf33b;
    ebp = (-(ebp != 0u) & 0x57u) + 5u;
    edi = 0u;
L_101cf14f: ;
E_101cf14f:
    *out_eax = eax;
    *out_edx = 0x80ff6060u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t7 = (YkFurniture_GetX(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t8 = (*out_edx);
    if (edi != t7)
    {
        edx = t8;
    }
    else
    {
E_101cf15f:
        edx = 0x808080ffu;
    }
E_101cf164:
    *out_eax = loc_8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t9 = YkJpgBit_Flush(0u, loc_8, edi, edx, eax, ebp, ebx, edi, edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int32_t)(edi + 1u) < (int32_t)ebp)
    {
        eax = t9;
        edi = edi + 1u;
        goto L_101cf14f;
    }
E_101cf177:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101cf181: ;
E_101cf181:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t10 = (YkFurniture_YkFurniture_compute(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t11 = xi_ld8(XI_PTR(unsigned char *, t10) + (1));
    t12 = xi_ld8(XI_PTR(unsigned char *, t10) + (0));
    arg_0x4 = (uint32_t)(t12);
    if ((int32_t)t12 >= (int32_t)t11)
    {
        eax = t11;
        edx = t10;
        loc_4 = t10;
        goto L_101cf1f9;
    }
    edx = t10;
    ebp = t12;
    loc_4 = t10;
L_101cf1a3: ;
E_101cf1a3:
    t13 = xi_ld8(XI_PTR(unsigned char *, edx) + (2));
    if ((int32_t)t13 >= (int32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (3)))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edx) + (3));
        goto L_101cf1eb;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, edx) + (3));
    edi = t13;
L_101cf1b3: ;
E_101cf1b3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t14 = (uint32_t)(uintptr_t)(FurnitureLocatedInfo_DispAvailableGrid_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, edi, 1u, 1u, 1u, (uint32_t)(uintptr_t)(self), edi, in_esi, (pnx_esp - 0x18u), ebp, 1u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t15 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        ebp = arg_0x4;
    }
    else
    {
        eax = t14;
        edx = t15;
        ebp = arg_0x4;
E_101cf1ca:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        (YkMyroom_LinkFurnitures_step_CanHang_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), loc_8, ebp, edi, 0x80ff6060u, edx, (pnx_esp - 0x14u), ebp, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_101cf1dd:
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, loc_4) + (3)))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, loc_4) + (3));
        edx = loc_4;
        edi = edi + 1u;
        goto L_101cf1b3;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, loc_4) + (3));
    edx = loc_4;
L_101cf1eb: ;
E_101cf1eb:
    t16 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    arg_0x4 = (uint32_t)(ebp + 1u);
    if ((int32_t)(ebp + 1u) < (int32_t)t16)
    {
        ebp = ebp + 1u;
        goto L_101cf1a3;
    }
L_101cf1f9: ;
E_101cf1f9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t17 = (YkFurniture_CanPutOn(ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t18 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        edx = t18;
    }
    else
    {
        edx = t18;
E_101cf204:
        t19 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        t20 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        arg_0x4 = (uint32_t)(t19);
        if ((int32_t)t19 >= (int32_t)t20)
        {
            eax = t19;
            goto L_101cf26d;
        }
        ebp = t19;
L_101cf217: ;
E_101cf217:
        t21 = xi_ld8(XI_PTR(unsigned char *, edx) + (2));
        if ((int32_t)t21 >= (int32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (3)))
        {
            eax = t21;
            goto L_101cf25f;
        }
        eax = t21;
        edi = t21;
L_101cf227: ;
E_101cf227:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t22 = (uint32_t)(uintptr_t)(FurnitureLocatedInfo_DispAvailableGrid_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, edi, 1u, 1u, 2u, (uint32_t)(uintptr_t)(self), edi, in_esi, (pnx_esp - 0x18u), ebp, 1u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        if ((uint8_t)t22 == 0u)
        {
            ebp = arg_0x4;
        }
        else
        {
            eax = t22;
            ebp = arg_0x4;
E_101cf23e:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
            (YkMyroom_LinkFurnitures_step_CanHang_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), loc_8, ebp, edi, 0x8060ff60u, edx, (pnx_esp - 0x14u), ebp, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
E_101cf251:
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, loc_4) + (3)))
        {
            eax = xi_ld8(XI_PTR(unsigned char *, loc_4) + (3));
            edx = loc_4;
            edi = edi + 1u;
            goto L_101cf227;
        }
        eax = xi_ld8(XI_PTR(unsigned char *, loc_4) + (3));
        edx = loc_4;
L_101cf25f: ;
E_101cf25f:
        t23 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        arg_0x4 = (uint32_t)(ebp + 1u);
        if ((int32_t)(ebp + 1u) < (int32_t)t23)
        {
            ebp = ebp + 1u;
            goto L_101cf217;
        }
    }
L_101cf26d: ;
E_101cf26d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t24 = (YkFurniture_GetZSize(ebx, out_eax), (*out_eax));
    t25 = (*out_edx);
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t26 = (YkFurniture_GetXSize(ebx, out_eax), (*out_eax));
    t27 = (*out_edx);
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x24u;
    t28 = (YkFurniture_GetZ(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_edx = t30;
    pnx_esp = pnx_sp0_src - 0x28u;
    t31 = (YkFurniture_GetX(XI_CAST(uint32_t *, t29), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t32 = (*out_edx);
    *out_edx = t32;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t33 = (uint32_t)(uintptr_t)(FurnitureLocatedInfo_DispAvailableGrid_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t31, t28, t26, t24, 1u, (uint32_t)(uintptr_t)(self), edi, in_esi, (pnx_esp - 0x18u), t31, t26, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t34 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        eax = t33;
        edx = t34;
E_101cf2a2:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t35 = (YkFurniture_CanPutOn(ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        if ((uint8_t)t35 == 0u)
        {
            eax = t35;
            edx = t37;
            goto L_101cf2de;
        }
        eax = t35;
        ecx = t36;
        edx = t37;
E_101cf2ad:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t38 = (YkFurniture_GetZSize(ecx, out_eax), (*out_eax));
        t39 = (*out_edx);
        *out_edx = t39;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t40 = (YkFurniture_GetXSize(ebx, out_eax), (*out_eax));
        t41 = (*out_edx);
        *out_edx = t41;
        pnx_esp = pnx_sp0_src - 0x24u;
        t42 = (YkFurniture_GetZ(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        *out_edx = t44;
        pnx_esp = pnx_sp0_src - 0x28u;
        t45 = (YkFurniture_GetX(XI_CAST(uint32_t *, t43), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t46 = (*out_edx);
        *out_edx = t46;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t47 = (uint32_t)(uintptr_t)(FurnitureLocatedInfo_DispAvailableGrid_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t45, t42, t40, t38, 2u, (uint32_t)(uintptr_t)(self), edi, in_esi, (pnx_esp - 0x18u), t45, t40, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t48 = (*out_edx);
        arg_0x4 = (uint32_t)(0x808080ffu);
        if ((uint8_t)t47 != 0u)
        {
            eax = t47;
            edx = t48;
            goto L_101cf2e6;
        }
        eax = t47;
        edx = t48;
L_101cf2de: ;
E_101cf2de:
        arg_0x4 = (uint32_t)(0x80606060u);
    }
    else
    {
        eax = t33;
        edx = t34;
E_101cf298:
        arg_0x4 = (uint32_t)(0x808080ffu);
    }
L_101cf2e6: ;
E_101cf2e6:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t49 = (YkFurniture_GetXSize(ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t50 = (*out_edx);
    if ((int32_t)t49 <= 0) goto L_101cf33b;
    eax = t49;
    edx = t50;
    ebp = 0u;
L_101cf2f3: ;
E_101cf2f3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t51 = (YkFurniture_GetZSize(ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t52 = (*out_edx);
    if ((int32_t)t51 <= 0)
    {
        eax = t51;
        edx = t52;
        goto L_101cf32f;
    }
    eax = t51;
    edi = 0u;
L_101cf300: ;
E_101cf300:
    t53 = arg_0x4;
    *out_eax = eax;
    *out_edx = t53;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t54 = (YkFurniture_GetZ(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    *out_eax = edi + t54;
    *out_edx = t56;
    pnx_esp = pnx_sp0_src - 0x20u;
    t57 = (YkFurniture_GetX(XI_CAST(uint32_t *, t55), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t58 = (*out_edx);
    *out_eax = loc_8;
    *out_edx = t58;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t59 = (uint32_t)(uintptr_t)((YkMyroom_LinkFurnitures_step_CanHang_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_8, ebp + t57, edi + t54, t53, edx, (pnx_esp - 0x14u), ebp + t57, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t60 = (*out_edx);
    *out_edx = t60;
    t61 = (YkFurniture_GetZSize(ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t62 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)t61)
    {
        eax = t61;
        edi = edi + 1u;
        goto L_101cf300;
    }
    eax = t61;
    edx = t62;
L_101cf32f: ;
E_101cf32f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t63 = (YkFurniture_GetXSize(ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t64 = (*out_edx);
    if ((int32_t)(ebp + 1u) < (int32_t)t63)
    {
        eax = t63;
        edx = t64;
        ebp = ebp + 1u;
        goto L_101cf2f3;
    }
L_101cf33b: ;
E_101cf33b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

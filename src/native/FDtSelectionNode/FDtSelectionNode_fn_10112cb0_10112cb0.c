/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_fn_10112cb0_10112cb0.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "XiFileManager_isReadingUserFile_101c4a40.h"
#include "XiFileManager_readFile_101c46d0.h"
#include "XiFileManager_readUserFile_101c46f0.h"

uint32_t FDtSelectionNode_fn_10112cb0(uint32_t pnx_entry, struct FDtSelectionNode *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10112cc6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112cc6;
    case 0x10112cd0u: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112cd0;
    case 0x10112cd8u: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112cd8;
    case 0x10112cddu: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112cdd;
    case 0x10112cefu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112cef;
    case 0x10112cf3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112cf3;
    case 0x10112cf8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112cf8;
    case 0x10112d06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d06;
    case 0x10112d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d0a;
    case 0x10112d14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d14;
    case 0x10112d35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d35;
    case 0x10112d3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d3d;
    case 0x10112d47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d47;
    case 0x10112d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d5d;
    case 0x10112d61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d61;
    case 0x10112d6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d6b;
    case 0x10112d8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d8a;
    case 0x10112d8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d8e;
    case 0x10112d98u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d98;
    case 0x10112d9cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112d9c;
    case 0x10112da1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112da1;
    case 0x10112dafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112daf;
    case 0x10112db3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112db3;
    case 0x10112dbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112dba;
    case 0x10112dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112dd0;
    case 0x10112dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112dd4;
    case 0x10112ddbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct FDtSelectionNode *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112ddb;
    default: break;
    }
E_10112cb0:
    if ((int32_t)((self->field_0x8f8) - ((uint32_t)(uintptr_t)self->field_0x8fc)) > 0)
    {
        esi = (self->field_0x8f8) - ((uint32_t)(uintptr_t)self->field_0x8fc);
        goto L_10112cd0;
    }
E_10112cc6:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 2u;
L_10112cd0: ;
E_10112cd0:
    if (esi > 0x800u)
    {
E_10112cd8:
        esi = 0x800u;
    }
E_10112cdd:
    if ((uint8_t)arg1 != 0u)
    {
        eax = (self->field_0x900);
        goto L_10112d98;
    }
    eax = (self->field_0x900);
E_10112cef:
    if (eax == 0u) goto L_10112d47;
E_10112cf3:
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)t1 == 0u) goto L_10112d47;
E_10112cf8:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (XiFileManager_isReadingUserFile(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10112d06:
    if ((uint8_t)eax == 0u) goto L_10112d14;
E_10112d0a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_10112d14: ;
E_10112d14:
    t4 = ((uint32_t)(uintptr_t)self->field_0x8fc);
    t5 = (self->field_0x900);
    *out_eax = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = (XiFileManager_readUserFile((XI_GLOBAL(uint32_t, 0x10662dccu)), t5, 0x104e0f08u, 0x104e0f08u, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10112d35:
    if ((int32_t)eax >= 0) goto L_10112dd4;
E_10112d3d:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_10112d47: ;
E_10112d47:
    t8 = (self->field_0x8f4);
    *out_eax = eax;
    *out_edx = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t9 = (TextInputFiles_FileMngFindFileNumKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), (pnx_esp - 0x10u), t8, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10112d5d:
    if ((uint8_t)eax == 0u) goto L_10112d6b;
E_10112d61:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_10112d6b: ;
E_10112d6b:
    t11 = ((uint32_t)(uintptr_t)self->field_0x8fc);
    t12 = (self->field_0x8f4);
    *out_eax = t11;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t13 = (XiFileManager_readFile((XI_GLOBAL(uint32_t, 0x10662dccu)), t12, t12, 0x104e0f08u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10112d8a:
    if ((int32_t)eax >= 0) goto L_10112dd4;
E_10112d8e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 3u;
L_10112d98: ;
E_10112d98:
    if (eax == 0u) goto L_10112dba;
E_10112d9c:
    t15 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)t15 == 0u) goto L_10112dba;
E_10112da1:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = (XiFileManager_isReadingUserFile(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10112daf:
    if ((uint8_t)eax == 0u) goto L_10112ddb;
E_10112db3:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_10112dba: ;
E_10112dba:
    t18 = (self->field_0x8f4);
    *out_eax = eax;
    *out_edx = t18;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t19 = (TextInputFiles_FileMngFindFileNumKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), (pnx_esp - 0x10u), t18, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_10112dd0:
    if ((uint8_t)eax == 0u) goto L_10112ddb;
L_10112dd4: ;
E_10112dd4:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_10112ddb: ;
E_10112ddb:
    t21 = ((uint32_t)(uintptr_t)self->field_0x8fc);
    self->field_0x804 = (uint32_t)(esi);
;
    self->field_0x8fc = (void *)(uintptr_t)(esi + t21);
;
    t22 = esi;
    esi = 0x104e0f08u;
    edi = (uint32_t)(uintptr_t)(self) + 4u;
    ecx = t22 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t22 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
    return eax;
}

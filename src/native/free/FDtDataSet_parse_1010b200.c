/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_parse_1010b200.h"
#include "FDtDataSet_FDtDataSet_do_GetNode_1010b6d0.h"
#include "FDtDataSet_close_file_1010c520.h"
#include "FDtDataSet_do_Empty_1010c590.h"
#include "FDtDataSet_do_text_ctor_101125b0.h"
#include "FDtDataSet_open_file_1010c550.h"
#include "FDtDataSet_wraps__copyData_10109c60.h"
#include "FDtObject_ctor_10112550.h"
#include "GNString_GetAt_10109570.h"
#include "GNString_ctor_PCUc_10109120.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_RefStringCtor_10109140.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_103128b2_103128b2.h"

uint32_t FDtDataSet_parse(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10ccu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10b8;
    uint32_t loc_10bc;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1010b2cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10bc = xi_ld32(pnx_sp0 + (-4284)); loc_10b8 = xi_ld32(pnx_sp0 + (-4280)); goto E_1010b2cd;
    case 0x1010b2e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1010b2e7;
    case 0x1010b317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1010b317;
    case 0x1010b347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1010b347;
    case 0x1010b35bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1010b35b;
    case 0x1010b35du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1010b35d;
    case 0x1010b3a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10bc = xi_ld32(pnx_sp0 + (-4284)); loc_10b8 = xi_ld32(pnx_sp0 + (-4280)); goto E_1010b3a3;
    default: break;
    }
E_1010b200:
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10bcu);
    (FDtObject_ctor((uint32_t *)(uintptr_t)(uintptr_t)(self), 0u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t1 = (*out_edx);
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(self + (24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(self + (8), (uint32_t)(0x10332e50u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st16(self + (14), (uint16_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(self + (72), (uint32_t)(0u));
    xi_st32(self + (68), (uint32_t)(0u));
    xi_st32(self + (68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(self + (60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(self + (44), (uint32_t)(0x10332e54u));
    xi_st8(self + (48), (uint8_t)(1u));
    xi_st16(self + (50), (uint16_t)(0u));
    xi_st32(self + (88), (uint32_t)(0u));
    xi_st32(self + (96), (uint32_t)(0u));
    xi_st32(self + (92), (uint32_t)(0u));
    xi_st32(self + (100), (uint32_t)(0u));
    xi_st32(self + (108), (uint32_t)(0u));
    xi_st32(self + (104), (uint32_t)(0u));
    xi_st32(self + (104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st32(self + (96), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u));
    xi_st32(self + (80), (uint32_t)(0x10332e58u));
    xi_st8(self + (84), (uint8_t)(1u));
    xi_st16(self + (86), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(arg1));
    xi_st32(self + (0), (uint32_t)(0x10332e5cu));
    *out_eax = arg1;
    *out_edx = (t1 & 0xffffff00u) | 1u;
    t2 = (FDtDataSet_open_file((uint32_t)(pnx_sp0_src + (uint32_t)(-4120)), arg1, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (GNString_fn_10109110((uint32_t)(pnx_sp0_src + (uint32_t)(-4264)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = FDtDataSet_do_Empty(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4120))), t4, in_edi, (*out_edx), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
        loc_10b8 = in_ebx;
        loc_10bc = in_esi;
        goto L_1010b3a3;
    }
    eax = t6;
    loc_10b8 = in_ebx;
    loc_10bc = in_esi;
L_1010b2cd: ;
E_1010b2cd:
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4264))));
    xi_st32(pnx_sp0 + (-4296), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-4300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4248))));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4248));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10bcu);
    t8 = (FDtDataSet_wraps__copyData(eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-4248)), 0x20u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4264)), 0u, 0u, in_edi, 0u, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    if ((uint16_t)t8 <= 2u)
    {
        eax = t8;
        edx = t9;
        goto L_1010b347;
    }
    edx = t9;
E_1010b2e7:
    t10 = xi_ld32(pnx_sp0 + (-4248));
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(t10));
    *out_eax = t10;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10bcu);
    t11 = (GNString_ctor_PCUc((uint32_t)(pnx_sp0_src + (uint32_t)(-4256)), t10, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(0x1036bf24u));
    *out_ebx = 0u;
    *out_edx = t12;
    t13 = GNString_GetAt(XI_CAST(unsigned char *, t11), 0x1036bf24u, 0u);
    t14 = (*out_edx);
    xi_st8(pnx_sp0 + (-4273), (uint8_t)(t13 == 0u));
    *out_edx = t14;
    t15 = NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4256))), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-4273)) == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_1010b347;
    }
    eax = t15;
    edx = t16;
E_1010b317:
    t17 = xi_ld32(pnx_sp0 + (-4244));
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(t17));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10bcu);
    t18 = (GNString_ctor_PCUc((uint32_t)(pnx_sp0_src + (uint32_t)(-4272)), t17, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(0x1036bf1cu));
    *out_ebx = 0u;
    *out_edx = t19;
    t20 = GNString_GetAt(XI_CAST(unsigned char *, t18), 0x1036bf1cu, 0u);
    t21 = (*out_edx);
    xi_st8(pnx_sp0 + (-4273), (uint8_t)(t20 == 0u));
    *out_edx = t21;
    t22 = NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4272))), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-4273)) != 0u)
    {
        eax = t22;
        ecx = t23;
        goto L_1010b35d;
    }
    eax = t22;
    edx = t24;
L_1010b347: ;
E_1010b347:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10bcu);
    t36 = FDtDataSet_do_Empty(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4120))), eax, in_edi, (*out_edx), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    if (t36 != 0u)
    {
        eax = t36;
        loc_10b8 = xi_ld32(pnx_sp0 + (-4280));
        loc_10bc = xi_ld32(pnx_sp0 + (-4284));
        goto L_1010b2cd;
    }
    eax = t36;
    edx = t37;
E_1010b35b:
    loc_10b8 = xi_ld32(pnx_sp0 + (-4280));
    loc_10bc = xi_ld32(pnx_sp0 + (-4284));
L_1010b3a3: ;
E_1010b3a3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10bcu);
    t38 = NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4264))), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    (FDtDataSet_close_file(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4120))), t39, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-4280));
    *out_esi = xi_ld32(pnx_sp0 + (-4284));
    return (uint32_t)(uintptr_t)(self);
L_1010b35d: ;
E_1010b35d:
    t25 = xi_ld32(pnx_sp0 + (-4240));
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(t25));
    *out_eax = eax;
    *out_edx = t25;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10bcu);
    t26 = (fn_103128b2(t25, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t27 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(0x1036bf1cu));
    *out_edx = t27;
    t28 = (NetCellFont_RefStringCtor((uint32_t)(pnx_sp0_src + (uint32_t)(-4272)), 0x1036bf1cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-4292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4120))));
    xi_st32(pnx_sp0 + (-4296), (uint32_t)(arg2));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4120));
    *out_edx = t29;
    t30 = (uint32_t)(uintptr_t)(FDtDataSet_do_text_ctor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-4120)), t28, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4272))), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = (uint32_t)(uintptr_t)((FDtDataSet_FDtDataSet_do_GetNode((struct FDtDataSet *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    loc_10b8 = xi_ld32(pnx_sp0 + (-4280));
    loc_10bc = xi_ld32(pnx_sp0 + (-4284));
    goto L_1010b3a3;
    return eax;
}

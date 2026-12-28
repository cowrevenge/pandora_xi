/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_item_row_is_valid_step_Set_b_10135300.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkInspect_item_row_is_valid_step_Set_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edx;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1013530du: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013530d;
    case 0x10135319u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10135319;
    case 0x10135325u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10135325;
    case 0x10135331u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10135331;
    case 0x1013533du: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013533d;
    case 0x10135346u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10135346;
    case 0x10135352u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10135352;
    case 0x1013535bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013535b;
    case 0x10135367u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10135367;
    case 0x10135370u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10135370;
    case 0x1013537cu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013537c;
    case 0x10135385u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10135385;
    case 0x10135391u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10135391;
    case 0x1013539au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013539a;
    case 0x101353abu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101353ab;
    case 0x101353afu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101353af;
    case 0x101353b1u: eax = (*out_eax); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101353b1;
    default: break;
    }
E_10135300:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    if (t2 != 0x10u)
    {
        eax = t2;
E_10135319:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t4 = xi_ld32(self + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t6 = (*out_edx);
        if (t5 != 0xfu)
        {
            edx = t6;
E_10135331:
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t7 = xi_ld32(self + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t9 = (*out_edx);
            if (t8 != 0xeu)
            {
                eax = t8;
E_10135346:
                *out_eax = eax;
                *out_edx = xi_ld32(self + (0));
                t10 = xi_ld32(self + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t12 = (*out_edx);
                if (t11 != 0xdu)
                {
                    edx = t12;
E_1013535b:
                    *out_eax = xi_ld32(self + (0));
                    *out_edx = edx;
                    t13 = xi_ld32(self + (0));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                    t15 = (*out_edx);
                    if (t14 != 0xcu)
                    {
                        eax = t14;
E_10135370:
                        *out_eax = eax;
                        *out_edx = xi_ld32(self + (0));
                        t16 = xi_ld32(self + (0));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                        t18 = (*out_edx);
                        if (t17 != 0xbu)
                        {
                            edx = t18;
E_10135385:
                            *out_eax = xi_ld32(self + (0));
                            *out_edx = edx;
                            t19 = xi_ld32(self + (0));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t20 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                            t21 = (*out_edx);
                            if (t20 != 0xau)
                            {
                                eax = t20;
E_1013539a:
                                *out_eax = eax;
                                *out_edx = xi_ld32(self + (0));
                                t22 = xi_ld32(self + (0));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t23 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                                t24 = (*out_edx);
                                if (t23 != 8u)
                                {
                                    eax = t23;
                                    edx = t24;
E_101353af:
                                    loc_c = 0u;
                                }
                                else
                                {
                                    eax = t23;
                                    edx = t24;
E_101353ab:
                                    loc_c = 1u;
                                }
                            }
                            else
                            {
                                eax = t20;
                                edx = t21;
E_10135391:
                                loc_c = 2u;
                            }
                        }
                        else
                        {
                            eax = t17;
                            edx = t18;
E_1013537c:
                            loc_c = 3u;
                        }
                    }
                    else
                    {
                        eax = t14;
                        edx = t15;
E_10135367:
                        loc_c = 4u;
                    }
                }
                else
                {
                    eax = t11;
                    edx = t12;
E_10135352:
                    loc_c = 5u;
                }
            }
            else
            {
                eax = t8;
                edx = t9;
E_1013533d:
                loc_c = 6u;
            }
        }
        else
        {
            eax = t5;
            edx = t6;
E_10135325:
            loc_c = 7u;
        }
    }
    else
    {
        eax = t2;
        edx = t3;
E_1013530d:
        loc_c = 8u;
    }
E_101353b1:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t25 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x40u, loc_c, 0x80808080u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (get_font_by_index(4u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t29 = (*out_edx);
    t30 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (740));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t28) + (0));
    t31 = xi_ld32(XI_PTR(unsigned char *, t28) + (0));
    t32 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 0x41u, t30, 0x80808080u, t29, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(0xffffffffu));
    *out_esi = in_esi;
    return (t32 & 0xffffff00u) | 1u;
    return eax;
}

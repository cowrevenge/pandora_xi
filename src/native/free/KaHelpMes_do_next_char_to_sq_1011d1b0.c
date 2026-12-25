/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_do_next_char_to_sq_1011d1b0.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

uint32_t KaHelpMes_do_next_char_to_sq(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011d1d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d1d5;
    case 0x1011d1ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d1dd;
    case 0x1011d1f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d1f3;
    case 0x1011d1f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d1f8;
    case 0x1011d210u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d210;
    case 0x1011d215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d215;
    case 0x1011d22du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d22d;
    case 0x1011d23au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d23a;
    case 0x1011d246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d246;
    case 0x1011d24bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d24b;
    case 0x1011d257u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d257;
    case 0x1011d25cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d25c;
    case 0x1011d269u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d269;
    case 0x1011d27du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d27d;
    case 0x1011d28au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011d28a;
    default: break;
    }
E_1011d1b0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    t1 = arg_0x8;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(0xfffeu));
    t2 = xi_ld8(XI_PTR(unsigned char *, t1) + (0));
    arg_0x8 = (uint32_t)(t1);
    if ((uint8_t)t2 == 0u)
    {
        edx = in_edx;
        edi = 1u;
        goto L_1011d28a;
    }
    eax = t1;
    ecx = (arg1 & 0xffffff00u) | t2;
    edx = in_edx;
    esi = arg1 + 2u;
    edi = 1u;
L_1011d1d5: ;
E_1011d1d5:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0x7fu)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edi = edi + 1u;
E_1011d1f3:
        if ((uint8_t)ecx != 0x1eu)
        {
E_1011d210:
            if ((uint8_t)ecx != 0x1fu)
            {
E_1011d22d:
                if ((uint8_t)ecx != 0xfffffffcu)
                {
                    edx = (uint8_t)ecx;
E_1011d246:
                    if (edx != 0xfffffffbu)
                    {
E_1011d257:
                        if ((uint8_t)ecx == 7u)
                        {
E_1011d25c:
                            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0xffeau));
                            arg_0x8 = (uint32_t)(eax + 1u);
                            eax = eax + 1u;
                            esi = esi + 2u;
                        }
E_1011d269:
                        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                        t6 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), eax, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t7 = (*out_ecx);
                        t8 = (*out_edx);
                        xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t6));
                        eax = arg_0x8;
                        ecx = t7;
                        edx = t8;
                    }
                    else
                    {
E_1011d24b:
                        xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
                        arg_0x8 = (uint32_t)(eax + 1u);
                        eax = eax + 1u;
                    }
                }
                else
                {
                    edx = (uint8_t)ecx;
E_1011d23a:
                    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
                    arg_0x8 = (uint32_t)(eax + 1u);
                    eax = eax + 1u;
                }
            }
            else
            {
E_1011d215:
                t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)(0xfffffe00u - ((edx & 0xffff0000u) | t5))));
                arg_0x8 = (uint32_t)(eax + 2u);
                eax = eax + 2u;
                ecx = 0xfffffe00u - ((edx & 0xffff0000u) | t5);
                edx = (edx & 0xffff0000u) | t5;
            }
        }
        else
        {
E_1011d1f8:
            t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)(0xffffff00u - ((edx & 0xffff0000u) | t4))));
            arg_0x8 = (uint32_t)(eax + 2u);
            eax = eax + 2u;
            ecx = 0xffffff00u - ((edx & 0xffff0000u) | t4);
            edx = (edx & 0xffff0000u) | t4;
        }
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edi = edi + 1u;
E_1011d1dd:
        t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)-((ecx & 0xffff0000u) | t3)));
        arg_0x8 = (uint32_t)(eax + 2u);
        eax = eax + 2u;
        ecx = -((ecx & 0xffff0000u) | t3);
    }
E_1011d27d:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        esi = esi + 2u;
        goto L_1011d1d5;
    }
L_1011d28a: ;
E_1011d28a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return edi;
    return eax;
}

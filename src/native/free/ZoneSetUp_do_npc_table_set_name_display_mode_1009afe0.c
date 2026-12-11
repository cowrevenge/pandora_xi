/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009afe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_c_1008aad0.h"
#include "config_get_value_10193850.h"
#include "npc_table_set_name_display_mode_1008aa80.h"

void ZoneSetUp_do_npc_table_set_name_display_mode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        goto L_1009b3d0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    if ((uint8_t)arg3 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg3);
        goto L_1009b168;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (16)) != 0xffffu) goto L_1009b14b;
    xi_st16(XI_PTR(unsigned char *, arg2) + (16), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (238), (uint8_t)(2u));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (252)) != xi_ld16(XI_PTR(unsigned char *, arg2) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        edi = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax) + (252), (uint16_t)((uint16_t)edi));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (254)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st16(XI_PTR(unsigned char *, eax) + (244), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (244)) | 2u));
        xi_st16(XI_PTR(unsigned char *, eax) + (254), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (256)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 4u));
        xi_st16(XI_PTR(unsigned char *, eax) + (256), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (258)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 8u));
        xi_st16(XI_PTR(unsigned char *, eax) + (258), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (260)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 0x10u));
        xi_st16(XI_PTR(unsigned char *, eax) + (260), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (262)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 0x20u));
        xi_st16(XI_PTR(unsigned char *, eax) + (262), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (264)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 0x40u));
        xi_st16(XI_PTR(unsigned char *, eax) + (264), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (266)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 0x80u));
        xi_st16(XI_PTR(unsigned char *, eax) + (266), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (268)) == 0u) goto L_1009b3d0;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    xi_st16(XI_PTR(unsigned char *, esi) + (268), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi) + (245), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (245)) | 1u));
    return;
L_1009b14b: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u & 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u;
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (238), (uint8_t)(0u));
        }
    }
L_1009b168: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (239)) == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (1)))
    {
        edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (239));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
        edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (239));
        xi_st8(XI_PTR(unsigned char *, eax) + (239), (uint8_t)((uint8_t)ecx));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) | 1u;
        xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t1));
    }
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (239)) - 1u > 7u)
    {
        eax = 0u;
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (239)) - 1u;
        ebp = 0u;
        goto L_1009b1ca;
    }
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (239)) - 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1009b3d8u + xi_ld8(XI_PTR(unsigned char *, 0x1009b3e0u + ecx)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1009b3e0u + ecx));
    switch (t2 - XI_RD)
    {
    case 0x1009b1bdu: goto L_1009b1bd;
    case 0x1009b1c3u: goto L_1009b1c3;
    default: XI_TRAP(0x1009b1b6u, "switch");
    }
    return;
L_1009b1bd: ;
    eax = 0u;
    ebp = 0u;
L_1009b1ca: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = (npc_table_set_name_display_mode((uint16_t)arg1, eax), 0u);
    t4 = in_ecx;
    t5 = in_edx;
    *out_ecx = t4;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t6 = (XiEvent_CodeEntityRenderFlagsMulti_shared_step_c((uint16_t)arg1, ebp), 0u);
    t7 = in_ecx;
    t8 = in_edx;
    *out_ecx = t7;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    (XiEvent_CodeEntityRenderFlagsMulti_shared_step_b((uint16_t)arg1, 0u), 0u);
    t9 = in_ecx;
    t10 = in_edx;
    if ((uint16_t)arg1 == (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x10485f7au)))
    {
        ecx = t9;
        goto L_1009b29a;
    }
    ecx = t9;
    edx = t10;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (120)) & 0xff000000u) != 0u) goto L_1009b29a;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (238)) != 0u) goto L_1009b29a;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
    t11 = (config_get_value(0xa5u, eax, in_ecx, in_edx, &pnx_callee_eax), 0u);
    t12 = in_ecx;
    if (t11 == 0u)
    {
        ecx = t12;
        goto L_1009b29a;
    }
    ebx = 1u;
    ebp = 0x1032d678u;
L_1009b22c: ;
    if (xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) == (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp) + (0))))
    {
        ecx = (uint32_t)(int8_t)ebx;
    }
    else
    {
        eax = (ebx << 0xcu & 0xffff0000u) | (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp) + (0)));
        ecx = (uint32_t)(int8_t)ebx;
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        cf = xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) < (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp) + (0)));
        pf = PARITY((uint8_t)(xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) - (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp) + (0)))));
        zf = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) - (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp) + (0)))) == 0u;
        sf = (int16_t)(xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) - (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp) + (0)))) < 0;
        of = ((xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) ^ (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp) + (0)))) & (xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) ^ (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) - (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp) + (0)))))) >> 0xfu;
        xi_st16(XI_PTR(unsigned char *, ecx * 2u + edx + 0xfcu), (uint16_t)((uint16_t)eax));
        xi_st16(XI_PTR(unsigned char *, edx) + (244), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edx) + (244)) | 1u << (ecx & 0x1fu))));
    }
    if ((int32_t)(ebp + 4u) < (int32_t)0x1032d68cu)
    {
        ebx = ebx + 1u;
        ebp = ebp + 4u;
        goto L_1009b22c;
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (252)) == xi_ld8(XI_PTR(unsigned char *, arg2) + (0)))
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax) + (252), (uint16_t)((uint16_t)ecx));
    }
L_1009b36a: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (264)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (12)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (12));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (12));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 0x40u));
        xi_st16(XI_PTR(unsigned char *, eax) + (264), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (266)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (14)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (14));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 0x80u));
        xi_st16(XI_PTR(unsigned char *, eax) + (266), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (268)) != xi_ld16(XI_PTR(unsigned char *, arg2) + (16)))
    {
        esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        edi = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (16));
        xi_st16(XI_PTR(unsigned char *, esi) + (268), (uint16_t)((uint16_t)edi));
        xi_st8(XI_PTR(unsigned char *, esi) + (245), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (245)) | 1u));
    }
L_1009b3d0: ;
    return;
L_1009b1c3: ;
    eax = 1u;
    ebp = 1u;
    goto L_1009b1ca;
L_1009b29a: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (252)) == xi_ld8(XI_PTR(unsigned char *, arg2) + (0)))
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax) + (252), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (254)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (2)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (2));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (2));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 2u));
        xi_st16(XI_PTR(unsigned char *, eax) + (254), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (256)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (4)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 4u));
        xi_st16(XI_PTR(unsigned char *, eax) + (256), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (258)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (6)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (6));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (6));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 8u));
        xi_st16(XI_PTR(unsigned char *, eax) + (258), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (260)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (8)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 0x10u));
        xi_st16(XI_PTR(unsigned char *, eax) + (260), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (262)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (10)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (10));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (10));
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 0x20u));
        xi_st16(XI_PTR(unsigned char *, eax) + (262), (uint16_t)((uint16_t)ecx));
    }
    goto L_1009b36a;
}

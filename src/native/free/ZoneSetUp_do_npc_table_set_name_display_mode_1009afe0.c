/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009afe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_c_1008aad0.h"
#include "config_get_value_10193850.h"
#include "npc_table_set_name_display_mode_1008aa80.h"

uint32_t ZoneSetUp_do_npc_table_set_name_display_mode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        goto L_1009b3d0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    if ((uint8_t)arg3 != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg3;
        goto L_1009b168;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg2 + 0x10u)) != 0xffffu) goto L_1009b14b;
    xi_st16(XI_PTR(unsigned char *, arg2 + 0x10u), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xeeu), (uint8_t)(2u));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) != xi_ld16(XI_PTR(unsigned char *, arg2)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        edi = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax + 0xfcu), (uint16_t)((uint16_t)edi));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfeu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st16(XI_PTR(unsigned char *, eax + 0xf4u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 0xf4u)) | 2u));
        xi_st16(XI_PTR(unsigned char *, eax + 0xfeu), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x100u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 4u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x100u), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x102u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 8u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x102u), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x104u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 0x10u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x104u), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x106u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 0x20u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x106u), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x108u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 0x40u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x108u), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x10au)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 0x80u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x10au), (uint16_t)(0u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x10cu)) == 0u) goto L_1009b3d0;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    xi_st16(XI_PTR(unsigned char *, esi + 0x10cu), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi + 0xf5u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0xf5u)) | 1u));
    return eax;
L_1009b14b: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 5u & 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 5u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 5u;
        if (xi_ld16(XI_PTR(unsigned char *, eax + 0x210u)) == 0u)
        {
            xi_st8(XI_PTR(unsigned char *, eax + 0xeeu), (uint8_t)(0u));
        }
    }
L_1009b168: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xefu)) == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + 1u)))
    {
        edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xefu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + 1u));
        edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xefu));
        xi_st8(XI_PTR(unsigned char *, eax + 0xefu), (uint8_t)((uint8_t)ecx));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) | 1u;
        xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(t1));
    }
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xefu)) - 1u > 7u)
    {
        eax = 0u;
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xefu)) - 1u;
        ebp = 0u;
        goto L_1009b1ca;
    }
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xefu)) - 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1009b3d8u + xi_ld8(XI_PTR(unsigned char *, 0x1009b3e0u + ecx)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1009b3e0u + ecx));
    switch (t2 - XI_RD)
    {
    case 0x1009b1bdu: goto L_1009b1bd;
    case 0x1009b1c3u: goto L_1009b1c3;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1009b1bd: ;
    eax = 0u;
    ebp = 0u;
L_1009b1ca: ;
    *out_eax = eax;
    *out_ecx = ecx;
    t3 = npc_table_set_name_display_mode((uint16_t)arg1, eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ecx = t4;
    t6 = XiEvent_CodeEntityRenderFlagsMulti_shared_step_c((uint16_t)arg1, ebp);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_b((uint16_t)arg1, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint16_t)arg1 == (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
    {
        ecx = t9;
        goto L_1009b29a;
    }
    ecx = t9;
    edx = t10;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x78u)) & 0xff000000u) != 0u) goto L_1009b29a;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0xeeu)) != 0u) goto L_1009b29a;
    *out_ecx = ecx;
    { pnx_callee_eax = eax; t11 = (config_get_value(0xa5u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_ecx);
    if (t11 == 0u)
    {
        ecx = t12;
        goto L_1009b29a;
    }
    ebx = 1u;
    ebp = 0x1032d678u;
L_1009b22c: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int8_t)ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) == (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp))))
    {
        ecx = (uint32_t)(int8_t)ebx;
    }
    else
    {
        eax = (ebx << 0xcu & 0xffff0000u) | (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp)));
        ecx = (uint32_t)(int8_t)ebx;
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        cf = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int8_t)ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) < (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp)));
        pf = PARITY((uint8_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int8_t)ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) - (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp)))));
        zf = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int8_t)ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) - (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp)))) == 0u;
        sf = (int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int8_t)ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) - (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp)))) < 0;
        of = ((xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int8_t)ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) ^ (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp)))) & (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int8_t)ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) ^ (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(int8_t)ebx * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) - (uint16_t)(ebx << 0xcu | xi_ld16(XI_PTR(unsigned char *, ebp)))))) >> 0xfu;
        xi_st16(XI_PTR(unsigned char *, ecx * 2u + edx + 0xfcu), (uint16_t)((uint16_t)eax));
        xi_st16(XI_PTR(unsigned char *, edx + 0xf4u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edx + 0xf4u)) | 1u << (ecx & 0x1fu))));
    }
    if ((int32_t)(ebp + 4u) < (int32_t)0x1032d68cu)
    {
        ebx = ebx + 1u;
        ebp = ebp + 4u;
        goto L_1009b22c;
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) == xi_ld8(XI_PTR(unsigned char *, arg2)))
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, arg2));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = xi_ld8(XI_PTR(unsigned char *, arg2));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax + 0xfcu), (uint16_t)((uint16_t)ecx));
    }
L_1009b36a: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x108u)) == xi_ld16(XI_PTR(unsigned char *, arg2 + 0xcu)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 0xcu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 0xcu));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 0x40u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x108u), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x10au)) == xi_ld16(XI_PTR(unsigned char *, arg2 + 0xeu)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 0xeu));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 0x80u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x10au), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x10cu)) != xi_ld16(XI_PTR(unsigned char *, arg2 + 0x10u)))
    {
        esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        edi = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 0x10u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x10cu), (uint16_t)((uint16_t)edi));
        xi_st8(XI_PTR(unsigned char *, esi + 0xf5u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0xf5u)) | 1u));
    }
L_1009b3d0: ;
    return eax;
L_1009b1c3: ;
    eax = 1u;
    ebp = 1u;
    goto L_1009b1ca;
L_1009b29a: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfcu)) == xi_ld8(XI_PTR(unsigned char *, arg2)))
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, arg2));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = xi_ld8(XI_PTR(unsigned char *, arg2));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax + 0xfcu), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0xfeu)) == xi_ld16(XI_PTR(unsigned char *, arg2 + 2u)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 2u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 2u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 2u));
        xi_st16(XI_PTR(unsigned char *, eax + 0xfeu), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x100u)) == xi_ld16(XI_PTR(unsigned char *, arg2 + 4u)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 4u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 4u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x100u), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x102u)) == xi_ld16(XI_PTR(unsigned char *, arg2 + 6u)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 6u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 6u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 8u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x102u), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x104u)) == xi_ld16(XI_PTR(unsigned char *, arg2 + 8u)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 8u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 0x10u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x104u), (uint16_t)((uint16_t)ecx));
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) + 0x106u)) == xi_ld16(XI_PTR(unsigned char *, arg2 + 0xau)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 0xau));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 0xau));
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 0x20u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x106u), (uint16_t)((uint16_t)ecx));
    }
    goto L_1009b36a;
    return 0u;
}

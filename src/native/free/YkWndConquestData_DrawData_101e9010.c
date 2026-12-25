/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestData_DrawData_101e9010.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndConquestData_DrawData(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d11;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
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
    case 0x101e9022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e9022;
    case 0x101e9029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e9029;
    case 0x101e9038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e9038;
    case 0x101e903du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e903d;
    case 0x101e9068u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e9068;
    case 0x101e9070u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e9070;
    case 0x101e9077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e9077;
    case 0x101e908du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e908d;
    case 0x101e90a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e90a2;
    case 0x101e90a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e90a9;
    case 0x101e90bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e90bf;
    case 0x101e90d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e90d4;
    default: break;
    }
E_101e9010:
    if (arg3 != (uint32_t)(int8_t)xi_ld8(self + (24))) goto L_101e9038;
    eax = (uint32_t)(int8_t)xi_ld8(self + (24));
E_101e9022:
    if (xi_ld8(self + (20)) == 0u) goto L_101e9038;
E_101e9029:
    eax = (uint32_t)xi_ld8(self + (25)) << 0x18u | 0x808080u;
L_101e903d: ;
E_101e903d:
    *out_eax = eax;
    *out_edx = (uint32_t)(int16_t)arg1;
    t1 = xi_ld32(XI_PTRP(unsigned char *, arg3 * 4u + (uint32_t)(uintptr_t)(self) + 0x40u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t1), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, eax, 0u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld8(self + (20)) == 0u)
    {
        ecx = t3;
        goto L_101e90d4;
    }
    ecx = t3;
    edx = t4;
E_101e9068:
    if (arg3 == (uint32_t)(int8_t)xi_ld8(self + (24)))
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (24));
        goto L_101e90a2;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (24));
E_101e9070:
    if ((int32_t)arg3 >= 3) goto L_101e908d;
E_101e9077:
    t5 = xi_ld32(XI_PTRP(unsigned char *, arg3 * 4u + (uint32_t)(uintptr_t)(self) + 0x58u));
    *out_edi = arg2 + 0xdu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x14u, arg2 + 0xdu, t5, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101e9038: ;
E_101e9038:
    eax = 0x80808080u;
    goto L_101e903d;
L_101e908d: ;
E_101e908d:
    t6 = xi_ld32(self + (100));
    *out_edi = arg2 + 0xdu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x14u, arg2 + 0xdu, t6, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101e90a2: ;
E_101e90a2:
    if ((int32_t)arg3 >= 3) goto L_101e90bf;
E_101e90a9:
    t7 = xi_ld32(XI_PTRP(unsigned char *, arg3 * 4u + (uint32_t)(uintptr_t)(self) + 0x58u));
    *out_edi = arg2 + 0xdu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x14u, arg2 + 0xdu, t7, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101e90bf: ;
E_101e90bf:
    t8 = xi_ld32(self + (100));
    *out_edi = arg2 + 0xdu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x14u, arg2 + 0xdu, t8, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101e90d4: ;
E_101e90d4:
    t9 = (uint32_t)(int16_t)(arg2 + 0xdu) - 2u;
    t10 = (uint32_t)(int16_t)(arg1 + 0x14u) + 0xau;
    *out_edx = t9;
    d11 = (double)xi_ldf32(XI_PTRP(unsigned char *, arg3 * 4u + (uint32_t)(uintptr_t)(self) + 0x58u));
    xi_fpush(pnx_st, pnx_top, d11);
    pnx_esp = pnx_sp0_src - 0x24u;
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t12 * 4u + 0x20u))), t10, t9, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

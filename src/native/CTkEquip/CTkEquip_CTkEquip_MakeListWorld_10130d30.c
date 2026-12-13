/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_CTkEquip_MakeListWorld_10130d30.h"
#include "CTkEquip_CTkEquip_MakeListWorld_inner_step_10132140.h"
#include "CTkInspect_CTkInspect_do_GetSlotForEntry_101334c0.h"

uint32_t CTkEquip_CTkEquip_MakeListWorld(struct CTkEquip *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5328)) == 0u) goto L_10130e2b;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5328));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10130e2b;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5336)) == 0u) goto L_10130e2b;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5336));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10130e2b;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5332)) == 0u) goto L_10130e2b;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5332));
    if ((xi_ld16(XI_PTR(unsigned char *, eax) + (0)) & 0x1f7u) == 0u) goto L_10130e2b;
    t1 = (eax & 0xffffff00u) | (self->field_0x6);
    *out_ecx = (XI_GLOBAL(uint32_t, 0x105781a8u));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = CTkEquip_CTkEquip_MakeListWorld_inner_step(t1, arg2);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_10130d9f;
    }
    edx = t5;
    *out_edx = edx;
    return 0x80404040u;
L_10130d9f: ;
    if ((self->field_0x4) == 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x4);
        goto L_10130dbe;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x4);
    if ((self->field_0x5) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
        ecx = (ecx & 0xffffff00u) | (self->field_0x5);
        goto L_10130dbe;
    }
    *out_edx = edx;
    return 0x80804020u;
L_10130dbe: ;
    t6 = (self->field_0xc);
    t7 = (eax & 0xffff0000u) | (self->field_0x8);
    t8 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = CTkInspect_CTkInspect_do_GetSlotForEntry(0u, XI_CAST(struct CTkInspect *, (XI_GLOBAL(uint32_t, 0x105781b8u))), t8, t7, t6, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x105781b8u)), in_edi, machine_edx, in_esi, t7, in_ebp, in_ebx, in_edi, machine_edx, in_esi, t6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t10 = machine_edx;
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_10130de4;
    }
    edx = t10;
    *out_edx = edx;
    return 0x80509050u;
L_10130de4: ;
    t11 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_edx = t11;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t12 = CTkInspect_CTkInspect_do_GetSlotForEntry(0u, XI_CAST(struct CTkInspect *, (XI_GLOBAL(uint32_t, 0x105781b8u))), t11, 0xffffffffu, 1u, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x105781b8u)), in_edi, machine_edx, in_esi, eax, in_ebp, in_ebx, in_edi, machine_edx, in_esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t13 = machine_edx;
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        edx = t13;
        goto L_10130e05;
    }
    edx = t13;
    *out_edx = edx;
    return 0x80404040u;
L_10130e05: ;
    t14 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = CTkInspect_CTkInspect_do_GetSlotForEntry(0u, XI_CAST(struct CTkInspect *, (XI_GLOBAL(uint32_t, 0x105781b8u))), t14, 0xffffffffu, 9u, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x105781b8u)), in_edi, machine_edx, in_esi, t14, in_ebp, in_ebx, in_edi, machine_edx, in_esi, 9u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t16 = machine_edx;
    *out_edx = t16;
    return (-((uint8_t)t15 != 0u) & 0xffbfbfc0u) - 0x7f7f7f80u;
L_10130e2b: ;
    return 0u;
    return eax;
}

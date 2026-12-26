/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10128680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_MallocLine_10128680.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t CTkMsgWinData_MallocLine(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = in_edx;
        edi = 0u;
        goto L_101286e3;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = arg1;
    edi = 0u;
L_1012868e: ;
    if ((uint8_t)eax != 0x7fu) goto L_101286bf;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (1)) + 5u > 0x3du)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (1)) + 5u;
        goto L_101286bc;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (1)) + 5u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101286e8u + xi_ld8(XI_PTR(unsigned char *, 0x101286f8u + eax)) * 4u));
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x101286f8u + eax));
    switch (t1 - XI_RD)
    {
    case 0x101286adu: goto L_101286ad;
    case 0x101286b2u: goto L_101286b2;
    case 0x101286b7u: goto L_101286b7;
    case 0x101286bcu: goto L_101286bc;
    default: XI_TRAP(0x101286a6u, "switch");
    }
    return 0;
L_101286ad: ;
    esi = esi + 2u;
L_101286dc: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        edi = edi + 1u;
        goto L_1012868e;
    }
    edi = edi + 1u;
L_101286e3: ;
    *out_edx = edx;
    return edi;
L_101286b2: ;
    esi = esi + 3u;
    goto L_101286dc;
L_101286b7: ;
    esi = esi + 4u;
    goto L_101286dc;
L_101286bc: ;
    esi = esi + 1u;
    goto L_101286dc;
L_101286bf: ;
    if ((uint8_t)eax != 0x1eu)
    {
        if ((uint8_t)eax != 0x1fu)
        {
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = (char_is_double_byte_lead(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            eax = t2;
            ecx = t3;
            edx = t4;
            esi = esi + t2;
        }
        else
        {
            esi = esi + 2u;
        }
    }
    else
    {
        esi = esi + 2u;
    }
    goto L_101286dc;
    return eax;
}

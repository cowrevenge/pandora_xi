/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_scanMessageFile_100f5f70.h"
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"

uint32_t FFMsg_MsgOperation_scanMessageFile(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[608];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 568;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_1f8;
    uint32_t loc_1fc;
    uint32_t loc_200;
    uint32_t loc_204;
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
    case 0x100f5f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-516)); in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebp = xi_ld32(pnx_sp0 + (-508)); in_ebx = xi_ld32(pnx_sp0 + (-504)); *out_ebp = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-504)); *out_edi = xi_ld32(pnx_sp0 + (-516)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100f5f9d;
    case 0x100f5f9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_204 = xi_ld32(pnx_sp0 + (-516)); loc_200 = xi_ld32(pnx_sp0 + (-512)); loc_1fc = xi_ld32(pnx_sp0 + (-508)); loc_1f8 = xi_ld32(pnx_sp0 + (-504)); goto E_100f5f9f;
    case 0x100f5fb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f5fb9;
    case 0x100f5fd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f5fd1;
    case 0x100f5fd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f5fd8;
    case 0x100f5fe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f5fe4;
    case 0x100f5feeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f5fee;
    case 0x100f5ff2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f5ff2;
    case 0x100f5ffeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f5ffe;
    case 0x100f600au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f600a;
    case 0x100f6011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6011;
    case 0x100f6023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6023;
    case 0x100f605bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f605b;
    case 0x100f6068u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6068;
    case 0x100f607bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f607b;
    case 0x100f6081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6081;
    case 0x100f6096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6096;
    case 0x100f60a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f60a6;
    case 0x100f60b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f60b5;
    case 0x100f60c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f60c4;
    case 0x100f60e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f60e1;
    case 0x100f60e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f60e5;
    case 0x100f60ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f60ff;
    case 0x100f6109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6109;
    case 0x100f610bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f610b;
    case 0x100f6120u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6120;
    case 0x100f6130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6130;
    case 0x100f613fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f613f;
    case 0x100f614eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f614e;
    case 0x100f616bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f616b;
    case 0x100f616fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f616f;
    case 0x100f6189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6189;
    case 0x100f6196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f6196;
    case 0x100f61ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f61cc;
    case 0x100f61edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100f61ed;
    case 0x100f61fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100f61fa;
    case 0x100f621cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_204 = xi_ld32(pnx_sp0 + (-516)); loc_200 = xi_ld32(pnx_sp0 + (-512)); loc_1fc = xi_ld32(pnx_sp0 + (-508)); loc_1f8 = xi_ld32(pnx_sp0 + (-504)); goto E_100f621c;
    default: break;
    }
E_100f5f70:
    xi_st32(pnx_sp0 + (-504), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500));
    xi_st32(pnx_sp0 + (-540), xi_ld32(pnx_sp0 + (-516)));
    t1 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_getDirEntry(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), in_ebx, in_edi, edx, in_esi, in_sf, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_ecx);
    if (t1 != 0x18u)
    {
        eax = t1;
        loc_1f8 = in_ebx;
        loc_1fc = in_ebp;
        loc_200 = in_esi;
        loc_204 = in_edi;
        goto L_100f621c;
    }
    ecx = t2;
E_100f5f9d:
    loc_1f8 = in_ebx;
    loc_1fc = in_ebp;
    loc_200 = in_esi;
    loc_204 = in_edi;
L_100f5f9f: ;
E_100f5f9f:
    t3 = xi_ld32(pnx_sp0 + (-500));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-464))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-464));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
    t4 = pnx_gcall(0x1031046fu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-464))), (uint32_t)(uintptr_t)(t3));
    if (t4 != 0u) goto L_100f61cc;
E_100f5fb9:
    t5 = xi_ld32(pnx_sp0 + (-402));
    xi_st16(self + (200), (uint16_t)((uint16_t)(xi_ld16(self + (200)) + 1u)));
    if ((t5 & 0xf80u) == 0xf00u)
    {
E_100f5fd1:
        xi_st16(self + (202), (uint16_t)((uint16_t)(xi_ld16(self + (202)) + 1u)));
    }
E_100f5fd8:
    if (xi_ld32(self + (4180)) == 0u) goto L_100f61cc;
E_100f5fe4:
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = xi_ld32(self + (24));
        ecx = xi_ld32(self + (28));
        goto L_100f5ff2;
    }
    eax = xi_ld32(self + (24));
    ecx = xi_ld32(self + (28));
E_100f5fee:
    if (ecx == 0u) goto L_100f6023;
L_100f5ff2: ;
E_100f5ff2:
    if (xi_ld32(pnx_sp0 + (-464)) != eax) goto L_100f61cc;
E_100f5ffe:
    if (xi_ld32(pnx_sp0 + (-460)) != ecx) goto L_100f61cc;
E_100f600a:
    if ((int32_t)xi_ld32(self + (32)) < 0) goto L_100f6023;
    eax = xi_ld32(self + (32));
E_100f6011:
    if (eax != (uint8_t)xi_ld32(pnx_sp0 + (-404))) goto L_100f61cc;
L_100f6023: ;
E_100f6023:
    t6 = xi_ld32(pnx_sp0 + (-412));
    xi_st32(pnx_sp0 + (-492), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-416));
    xi_st32(pnx_sp0 + (-496), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-392))));
    t8 = (uint8_t)xi_ld32(pnx_sp0 + (-403));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-488), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-448))));
    xi_st8(self + (104), (uint8_t)(0u));
    *out_eax = t8;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-448));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-392));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
    t9 = pnx_gcall(0x1030ffb5u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-392))));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)t9 < 0)
    {
        eax = t9;
        ecx = t10;
    }
    else
    {
        edx = t11;
E_100f605b:
        if (!(xi_ld32(pnx_sp0 + (-392)) & 1u))
        {
            eax = xi_ld32(pnx_sp0 + (-392)) & 1u;
            ecx = 0u;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-392)) & 1u;
E_100f6068:
            xi_st32(pnx_sp0 + (-520), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))));
            xi_st32(pnx_sp0 + (-528), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384));
            xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-512)));
    t12 = (uint32_t)(uintptr_t)(pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516)))));
            t13 = (*out_ecx);
            eax = t12;
            ecx = t13;
        }
    }
E_100f607b:
    xi_st32(pnx_sp0 + (-484), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u));
    ebp = 0u;
L_100f6081: ;
E_100f6081:
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-516)));
    t14 = pnx_gcall(0x1030ff89u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
    }
    else
    {
        edx = t16;
E_100f6096:
        if (!(xi_ld32(pnx_sp0 + (-200)) & 1u))
        {
            eax = xi_ld32(pnx_sp0 + (-200)) & 1u;
            ecx = 0u;
        }
        else
        {
E_100f60a6:
            if (xi_ld32(pnx_sp0 + (-464)) != xi_ld32(pnx_sp0 + (-352)))
            {
                eax = xi_ld32(pnx_sp0 + (-464));
                ecx = xi_ld32(pnx_sp0 + (-352));
            }
            else
            {
E_100f60b5:
                if (xi_ld32(pnx_sp0 + (-460)) != xi_ld32(pnx_sp0 + (-348)))
                {
                    eax = xi_ld32(pnx_sp0 + (-348));
                    ecx = xi_ld32(pnx_sp0 + (-460));
                }
                else
                {
E_100f60c4:
                    if ((uint8_t)xi_ld32(pnx_sp0 + (-404)) != (xi_ld32(pnx_sp0 + (-196)) >> 0xdu & 0x3fu))
                    {
                        eax = (uint8_t)xi_ld32(pnx_sp0 + (-404));
                        ecx = xi_ld32(pnx_sp0 + (-196)) >> 0xdu & 0x3fu;
                        edx = (uint32_t)((int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-404)) >> 0x1fu);
                    }
                    else
                    {
                        eax = (uint8_t)xi_ld32(pnx_sp0 + (-404));
                        ecx = xi_ld32(pnx_sp0 + (-196)) >> 0xdu & 0x3fu;
                        edx = (uint32_t)((int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-404)) >> 0x1fu);
E_100f60e1:
                        if (edx == 0u)
                        {
E_100f60e5:
                            xi_st32(pnx_sp0 + (-520), (uint32_t)(0x10u));
                            xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
                            xi_st32(pnx_sp0 + (-528), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u));
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
                            xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-512)));
    t17 = (uint32_t)(uintptr_t)(pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516)))));
                            t18 = (*out_ecx);
                            t19 = (*out_edx);
                            xi_st32(pnx_sp0 + (-488), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u));
                            eax = t17;
                            ecx = t18;
                            edx = t19;
                        }
                    }
                }
            }
        }
    }
E_100f60ff:
    if ((int32_t)(ebp + 1u) < 100)
    {
        ebp = ebp + 1u;
        goto L_100f6081;
    }
E_100f6109:
    ebp = 0u;
L_100f610b: ;
E_100f610b:
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(ebp));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-516)));
    t20 = pnx_gcall(0x1030ff73u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0u)
    {
        ecx = t21;
        edx = t22;
    }
    else
    {
        edx = t22;
E_100f6120:
        if (!(xi_ld32(pnx_sp0 + (-24)) & 1u))
        {
            ecx = 0u;
        }
        else
        {
E_100f6130:
            if (xi_ld32(pnx_sp0 + (-464)) != xi_ld32(pnx_sp0 + (-176)))
            {
                ecx = xi_ld32(pnx_sp0 + (-464));
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-464));
E_100f613f:
                if (xi_ld32(pnx_sp0 + (-460)) != xi_ld32(pnx_sp0 + (-172)))
                {
                    edx = xi_ld32(pnx_sp0 + (-460));
                }
                else
                {
E_100f614e:
                    if ((uint8_t)xi_ld32(pnx_sp0 + (-404)) != (xi_ld32(pnx_sp0 + (-20)) >> 0xdu & 0x3fu))
                    {
                        ecx = xi_ld32(pnx_sp0 + (-20)) >> 0xdu & 0x3fu;
                        edx = (uint32_t)((int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-404)) >> 0x1fu);
                    }
                    else
                    {
                        ecx = xi_ld32(pnx_sp0 + (-20)) >> 0xdu & 0x3fu;
                        edx = (uint32_t)((int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-404)) >> 0x1fu);
E_100f616b:
                        if (edx == 0u)
                        {
E_100f616f:
                            xi_st32(pnx_sp0 + (-520), (uint32_t)(0x10u));
                            xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                            xi_st32(pnx_sp0 + (-528), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u));
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-512)));
                            pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x78u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))));
                            t23 = (*out_ecx);
                            t24 = (*out_edx);
                            xi_st32(pnx_sp0 + (-488), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u));
                            ecx = t23;
                            edx = t24;
                        }
                    }
                }
            }
        }
    }
E_100f6189:
    if ((int32_t)(ebp + 1u) < 200)
    {
        ebp = ebp + 1u;
        goto L_100f610b;
    }
E_100f6196:
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
    xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-464))));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    t25 = xi_ld32(pnx_sp0 + (-402)) >> 7u & 0x1fu;
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t25));
    t26 = xi_ld32(self + (4168));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    *out_eax = t25;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-516)));
    t27 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(self + (4180))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t25), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
    t28 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        eax = t27;
        edx = t28;
        goto L_100f61fa;
    }
L_100f61cc: ;
E_100f61cc:
    xi_st32(pnx_sp0 + (-520), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
    t30 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_getDirEntry(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), in_ebx, in_edi, edx, in_esi, in_sf, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t31 = (*out_ecx);
    if (t30 == 0x18u)
    {
        ecx = t31;
        loc_1f8 = xi_ld32(pnx_sp0 + (-504));
        loc_1fc = xi_ld32(pnx_sp0 + (-508));
        loc_200 = xi_ld32(pnx_sp0 + (-512));
        loc_204 = xi_ld32(pnx_sp0 + (-516));
        goto L_100f5f9f;
    }
    eax = t30;
E_100f61ed:
    *out_ebx = xi_ld32(pnx_sp0 + (-504));
    *out_esi = xi_ld32(pnx_sp0 + (-512));
    *out_edi = xi_ld32(pnx_sp0 + (-516));
    *out_ebp = xi_ld32(pnx_sp0 + (-508));
    return eax;
L_100f61fa: ;
E_100f61fa:
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(2u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
    t29 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_getDirEntry(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500)), 0u, in_ebx, in_edi, edx, in_esi, in_sf, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    xi_st8(self + (204), (uint8_t)((uint8_t)(xi_ld8(self + (204)) + 1u)));
    eax = 0x17u;
    loc_1f8 = xi_ld32(pnx_sp0 + (-504));
    loc_1fc = xi_ld32(pnx_sp0 + (-508));
    loc_200 = xi_ld32(pnx_sp0 + (-512));
    loc_204 = xi_ld32(pnx_sp0 + (-516));
L_100f621c: ;
E_100f621c:
    *out_ebx = loc_1f8;
    *out_esi = loc_200;
    *out_edi = loc_204;
    *out_ebp = loc_1fc;
    return eax;
    return eax;
}

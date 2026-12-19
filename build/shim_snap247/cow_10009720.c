/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "KO_MapLocation_fn_10009720_10009720.c"

/* PASS 189: the tail call to 0x100035b0 goes through the harness's own call seam, exactly as
   side A's instrumented original does (tools/cow/cowdiff.c cow_stub_call), so both sides
   LOG the call and the harness's stub table may ANSWER it. If nothing answers, real() runs
   our native callee and pops the word its ret would have popped - either branch equals A. */
void cow_stub_call(Guest* g, unsigned target, GuestFn real);
static Guest *pnx_seam_g_10009720;
static uint32_t pnx_seam_a0_10009720;
static uint32_t pnx_seam_a1_10009720;
static uint32_t pnx_seam_a2_10009720;
static uint32_t pnx_seam_a3_10009720;
static uint32_t pnx_seam_a4_10009720;
static uint32_t pnx_seam_a5_10009720;
static uint32_t pnx_seam_a6_10009720;
static uint32_t pnx_seam_a7_10009720;
static uint32_t pnx_seam_a8_10009720;
static uint32_t pnx_seam_a9_10009720;
static uint32_t pnx_seam_a10_10009720;
static uint32_t pnx_seam_a11_10009720;
static void pnx_seam_real_10009720(Guest *g)
{
    (void)g;
    d3d_present((uint32_t)(uintptr_t)pnx_seam_a0_10009720, (unsigned char *)(uintptr_t)pnx_seam_a1_10009720, (uint32_t)(uintptr_t)pnx_seam_a2_10009720, (uint32_t)(uintptr_t)pnx_seam_a3_10009720, (uint32_t)(uintptr_t)pnx_seam_a4_10009720, (uint32_t)(uintptr_t)pnx_seam_a5_10009720, (uint32_t)(uintptr_t)pnx_seam_a6_10009720, (uint32_t *)(uintptr_t)pnx_seam_a7_10009720, (uint32_t *)(uintptr_t)pnx_seam_a8_10009720, (uint32_t *)(uintptr_t)pnx_seam_a9_10009720, (uint32_t *)(uintptr_t)pnx_seam_a10_10009720, (uint32_t *)(uintptr_t)pnx_seam_a11_10009720);
    g->esp += 4u;   /* we ran the target ourselves, so we pop its return-address slot the way its ret would have */
}
void pnx_tail_100035b0_10009720(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    pnx_seam_a0_10009720 = a0;
    pnx_seam_a1_10009720 = a1;
    pnx_seam_a2_10009720 = a2;
    pnx_seam_a3_10009720 = a3;
    pnx_seam_a4_10009720 = a4;
    pnx_seam_a5_10009720 = a5;
    pnx_seam_a6_10009720 = a6;
    pnx_seam_a7_10009720 = a7;
    pnx_seam_a8_10009720 = a8;
    pnx_seam_a9_10009720 = a9;
    pnx_seam_a10_10009720 = a10;
    pnx_seam_a11_10009720 = a11;
    cow_stub_call(pnx_seam_g_10009720, 0x100035b0u, pnx_seam_real_10009720);
}

void cow_lift_10009720(Guest* g)
{
    pnx_seam_g_10009720 = g;   /* PASS 189: the seam wrapper needs the guest */
    const uint32_t in_eax = g->eax;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    uint32_t out_edx_v = g->edx;
    KO_MapLocation_fn_10009720(in_eax, in_edi, in_esi, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: 0 parameter(s), no return (tail call).
   TAIL CALL: this entry ends in `jmp 0x100035b0`, not `call`+`ret`, so the frame has no epilogue.
   Frame, pushes and locals read back off the entry's generated body: 0 push(es) [-], frame pointer no, 0 locals, no pops, no ret - ends in jmp 0x100035b0.
   Arguments: 0 register argument(s) [-], 0 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move. */
void cow_adapter_10009720(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */

    g->ecx = rd32(COW_IMG(0x103d3cbcu));   /* 0x10009720: the value the entry loaded and the decompiler dropped */
    cow_lift_10009720(g);
    /* no epilogue: the target's own `ret` returned for this entry, popping OUR CALLER's return-address
       slot. eax is whatever it left there, and esp is where it left it. */
}
/* COW_ADAPTER END */
